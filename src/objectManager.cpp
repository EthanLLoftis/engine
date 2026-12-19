#include "objectManager.h"
#include "character.h"

bool ObjectManager::projOutBounds(Projectile& proj, sf::RenderWindow& window) {
    sf::FloatRect bounds = proj.sprite.getGlobalBounds();
    sf::Vector2u winSize = window.getSize();

    return bounds.position.x < 0.f ||
           bounds.position.x + bounds.size.x > static_cast<float>(winSize.x) ||
           bounds.position.y < 0.f ||
           bounds.position.y + bounds.size.y > static_cast<float>(winSize.y);

}

void ObjectManager::drawProjectiles(sf::RenderWindow& window, float dt) {
    for (auto it = this->projectiles.begin(); it != this->projectiles.end() && !this->projectiles.empty(); ++it){
        if (this->projOutBounds(*(*it), window)) {
            it = this->projectiles.erase(it);
            continue;
        }
        (*it)->sprite.move((*it)->vel * PROJECTILE_SPEED * dt);
        (*it)->draw();
    }
}


void ObjectManager::drawGameObjects() {
    for (auto it = this->objects.begin(); it != this->objects.end() && !this->objects.empty(); ++it){
        (*it)->draw();
    }
}