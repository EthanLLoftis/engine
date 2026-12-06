#include "engine.h"
#include "character.h"
#include "enemy.h"
#include <objectManager.h>

#include <iostream>
#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>
#include <vector>

Engine::Engine(sf::RenderWindow * window, ObjectManager * objectManager) : _window(window), _objectManager(objectManager) {}

bool Engine::projOutBounds(Projectile proj){
    sf::FloatRect bounds = proj.sprite.getGlobalBounds();
    sf::Vector2u winSize = _window->getSize();

    return bounds.position.x < 0.f ||
           bounds.position.x + bounds.size.x > static_cast<float>(winSize.x) ||
           bounds.position.y < 0.f ||
           bounds.position.y + bounds.size.y > static_cast<float>(winSize.y);

}

void Engine::handleUserInput(sf::Transformable * player) {
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Left))
    {
        player->move({-1.0*10,0});
    }

    if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Right))
    {
        player->move({1.0*10,0});
    }

    if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Up))
    {
        player->move({0,-1.0*10});
    }

    if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Down))
    {
        player->move({0,1.0*10});
    }
}

void Engine::loop() {
    std::cout << "Starting game engine." << "\n";
    
    _objectManager->player = std::make_unique<Character>(sf::RectangleShape({20.0f, 60.0f}), _window);
    _objectManager->objects.push_back(std::make_unique<Enemy>(sf::RectangleShape({20.0f, 60.0f}), _window));

    sf::Clock clock;

    const float PROJECTILE_SPEED = 600.f; 

    while(_window->isOpen()) {
        float dt = clock.restart().asSeconds();
        while (const std::optional event = _window->pollEvent())
        {
            if (event->is<sf::Event::Closed>())
            {
                _window->close();
            }

            Engine::handleUserInput(&_objectManager->player->sprite);

            if (const auto* keyReleased = event->getIf<sf::Event::KeyReleased>()) {
                // Check which key was released using .code or .scancode
                if (keyReleased->code == sf::Keyboard::Key::Space) {
                    Projectile proj(_window);
                    proj.sprite.setRadius(20.0f);
                    proj.sprite.setFillColor(sf::Color::Yellow);
                    proj.sprite.setPosition(_objectManager->player->sprite.getPosition());
                    proj.vel = {0.0f, -1.0f};
                    
                    _objectManager->projectiles.push_back(std::make_unique<Projectile>(proj));
                    std::cout << "projectile count: " << _objectManager->projectiles.size() << "\n";
                }
            }

        }

        _window->clear();
        
        for (auto it = _objectManager->projectiles.begin(); it != _objectManager->projectiles.end() && !_objectManager->projectiles.empty(); ++it){
            if (Engine::projOutBounds(*(*it))) {
                it = _objectManager->projectiles.erase(it);
                std::cout << "projectile count: " << _objectManager->projectiles.size() << "\n";
            }
            (*it)->sprite.move((*it)->vel * PROJECTILE_SPEED * dt);
            _window->draw((*it)->sprite);
        }

        for (auto it = _objectManager->objects.begin(); it != _objectManager->objects.end() && !_objectManager->objects.empty(); ++it){
            (*it)->draw();
        }

        _objectManager->player->draw();

        _window->display();
    }
}