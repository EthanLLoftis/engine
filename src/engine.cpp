#include "engine.h"
#include "character.h"
#include "enemy.h"
#include <objectManager.h>

#include <iostream>
#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>
#include <vector>

Engine::Engine(sf::RenderWindow& window, ObjectManager& objectManager) : _window(window), _objectManager(objectManager) {}

void Engine::handleInput(sf::Transformable& player) {
    while (const std::optional event = _window.pollEvent()) {

        if (event->is<sf::Event::Closed>())
        {
            _window.close();
        }

        if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Left))
        {
            player.move({-1.0*10,0});
        }

        if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Right))
        {
            player.move({1.0*10,0});
        }

        if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Up))
        {
            player.move({0,-1.0*10});
        }

        if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Down))
        {
            player.move({0,1.0*10});
        }

        if (const auto* keyReleased = event->getIf<sf::Event::KeyReleased>()) {
            // Check which key was released using .code or .scancode
            if (keyReleased->code == sf::Keyboard::Key::Space) {
                _objectManager.projectiles.push_back(std::make_unique<Projectile>(_window, _objectManager.player->sprite.getPosition(), sf::Vector2f(0.0f, -1.0f)));
                std::cout << "projectile count: " << _objectManager.projectiles.size() << "\n";
            }
        }
    }
}

void Engine::loop() {
    std::cout << "Starting game engine." << "\n";
    
    _objectManager.player = std::make_unique<Character>(sf::RectangleShape({20.0f, 60.0f}), _window);
    _objectManager.objects.push_back(std::make_unique<Enemy>(sf::RectangleShape({20.0f, 60.0f}), _window));

    sf::Clock clock;

    while(_window.isOpen()) {
        float dt = clock.restart().asSeconds();

        Engine::handleInput(_objectManager.player->sprite);

        _window.clear();

        _objectManager.drawProjectiles(_window, dt);

        _objectManager.drawGameObjects();

        _objectManager.player->draw();

        _window.display();
    }
}