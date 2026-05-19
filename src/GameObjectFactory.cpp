#include "GameObjectFactory.h"

std::unique_ptr<Player> GameObjectFactory::createPlayer(Vector2 pos) {
    return std::make_unique<Player>(pos);
}

std::unique_ptr<Enemy> GameObjectFactory::createEnemy(Vector2 pos, const std::string& type) {
    return std::make_unique<Enemy>(pos, type);
}
