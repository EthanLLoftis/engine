#pragma once
#include "character.h"

#include <SFML/Graphics.hpp>

class Engine {
  private:
    sf::RenderWindow * _window;

  public:
    Engine(sf::RenderWindow * window);

    void loop();

    void handleUserInput(sf::Transformable * player);

    bool projOutBounds(Projectile proj);
};