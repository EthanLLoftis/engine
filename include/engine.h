#pragma once
#include "character.h"
#include "objectManager.h"
#include "renderer.h"

#include <SFML/Graphics.hpp>

class Engine {
  private:
    SFMLRenderer& _renderer;
    ObjectManager& _objectManager;

  public:
    Engine(SFMLRenderer& renderer, ObjectManager& objectManager);

    void loop();

    void handleInput(sf::Transformable& player);
};