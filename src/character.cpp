#include "character.h"

#include <SFML/Graphics.hpp>

Character::Character(sf::RectangleShape sprite, sf::RenderWindow * window) :  sprite(sprite), _window(window) {};

void Character::draw() {
    _window->draw(this->sprite);
}

Projectile::Projectile(sf::RenderWindow * window, sf::Vector2f start, sf::Vector2f vel) :  _window(window), vel(vel) {
    this->sprite.setRadius(20.0f);
    this->sprite.setFillColor(sf::Color::Yellow);
    this->sprite.setPosition(start);
};

void Projectile::draw() {
    _window->draw(this->sprite);
}