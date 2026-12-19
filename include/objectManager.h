#pragma once

#include "gameObject.h"
#include "character.h"

#include <vector>
#include <memory>

#define PROJECTILE_SPEED 600.f

// struct that manages drawable objects
class ObjectManager
{
    public:
        std::unique_ptr<Character> player;
        std::vector<std::unique_ptr<GameObject>> objects;
        std::vector<std::unique_ptr<Projectile>> projectiles;

        bool projOutBounds(Projectile& proj, sf::RenderWindow& window);
        
        void drawProjectiles(sf::RenderWindow& window, float dt);
        void drawGameObjects();
};