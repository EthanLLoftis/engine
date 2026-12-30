#pragma once

#include <SFML/Graphics.hpp>

// abstract class that all game object will inherit.
class IGameObject {
    public:
        virtual ~IGameObject() = default; 
        virtual void draw() = 0;
};