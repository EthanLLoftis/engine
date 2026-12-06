#pragma once

#include <SFML/Graphics.hpp>
#include "gameObject.h"

class Enemy : public GameObject {
    private:
        sf::RenderWindow * _window;

    public:
        Enemy(sf::RectangleShape sprite, sf::RenderWindow * window);
        sf::RectangleShape sprite;

        void draw();
};