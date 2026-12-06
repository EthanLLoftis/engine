#pragma once

#include "gameObject.h"

#include <vector>

// struct that manages drawable objects
struct ObjectManager
{
    std::unique_ptr<Character> player;
    std::vector<std::unique_ptr<GameObject>> objects;
    std::vector<std::unique_ptr<Projectile>> projectiles;
};