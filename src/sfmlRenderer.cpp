#include "sfmlRenderer.h"

SFMLRenderer::SFMLRenderer(sf::RenderWindow& window) : _window(window) {}

bool SFMLRenderer::isOpen() {
    return this->_window.isOpen();
}

void SFMLRenderer::clear() {
    this->_window.clear();
}

void SFMLRenderer::display() {
    this->_window.display();
}