#include "enemy.h"

#include <SFML/Graphics.hpp>

Enemy::Enemy(sf::RectangleShape sprite, sf::RenderWindow * window) : sprite(sprite), _window(window) {
    this->sprite.setFillColor(sf::Color::Red);
}

void Enemy::draw() {
    _window->draw(this->sprite);
}