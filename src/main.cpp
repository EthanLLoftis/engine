#include "engine.h"

#include <iostream>

int main(void) {

   sf::RenderWindow window(sf::VideoMode({800, 600}), "Game Engine", sf::Style::Default, sf::State::Windowed);
   ObjectManager objectManager;


   std::cout << "GAME ENGINE" << "\n";

   Engine e(&window, &objectManager);


   e.loop();
}
