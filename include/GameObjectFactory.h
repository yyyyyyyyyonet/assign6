#pragma once
#include <memory>
#include "Player.h"
#include "Enemy.h"

class GameObjectFactory {
public:
    static std::unique_ptr<Player> createPlayer(Vector2 pos);
    static std::unique_ptr<Enemy>  createEnemy(Vector2 pos, const std::string& type);
};
