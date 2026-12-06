#pragma once 

#include <iostream>
#include <SFML/Graphics.hpp>

#include "gameObject.h"

class Character : public GameObject {
    private:
    sf::RenderWindow * _window;

    public:
        sf::RectangleShape sprite;

        Character(sf::RectangleShape sprite, sf::RenderWindow * window);

        void draw();
};

class Projectile : public GameObject {
    private:
    sf::RenderWindow * _window;

    public:
        Projectile( sf::RenderWindow * window);

        sf::CircleShape sprite;
        sf::Vector2f vel;
        
        void draw();
};