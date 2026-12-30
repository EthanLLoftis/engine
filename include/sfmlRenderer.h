#pragma once

#include <SFML/Graphics.hpp>
#include "renderer.h"

class SFMLRenderer : IRenderer {
    private:
        sf::RenderWindow& _window;

    public:
        SFMLRenderer(sf::RenderWindow& window);

        bool isOpen();
        void clear();
        void display();
};