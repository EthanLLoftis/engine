#pragma once

#include <SFML/Graphics.hpp>

// abstract class that all game object will inherit.
class GameObject {
    public:
        virtual ~GameObject() = default; 
        virtual void draw() = 0;
};