#pragma once
#include <vector>
#include <memory>
#include "GameObject.h"
#include "Player.h"
#include "Enemy.h"
#include "Projectile.h"
#include "Renderer.h"
#include "GameObjectFactory.h"

class GameManager {
public:
    GameManager(int screenW, int screenH);

    void update(float dt);
    void render() const;
    bool shouldClose() const;

private:
    int screenW, screenH;
    Renderer renderer;
    std::unique_ptr<Player> player;
    std::vector<std::unique_ptr<Enemy>> enemies;
    std::vector<std::unique_ptr<Projectile>> projectiles;

    float spawnTimer;
    float spawnInterval;
    float survivalTime;
    int killCount;
    bool gameOver;

    void spawnEnemy();
    void handleCollisions();
    void removeDeadObjects();
};
