#pragma once
#include "character.h"
#include "objectManager.h"

#include <SFML/Graphics.hpp>

class Engine {
  private:
    sf::RenderWindow * _window;
    ObjectManager * _objectManager;

  public:
    Engine(sf::RenderWindow * window, ObjectManager * objectManager);

    void loop();

    void handleUserInput(sf::Transformable * player);

    bool projOutBounds(Projectile proj);
};