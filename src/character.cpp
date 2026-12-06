#include "character.h"

#include <SFML/Graphics.hpp>

Character::Character(sf::RectangleShape sprite, sf::RenderWindow * window) :  sprite(sprite), _window(window) {};

void Character::draw() {
    _window->draw(this->sprite);
}

Projectile::Projectile(sf::RenderWindow * window) :  _window(window) {};

void Projectile::draw() {
    _window->draw(this->sprite);
}