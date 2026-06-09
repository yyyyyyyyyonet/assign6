#include "GameManager.h"
#include "raylib.h"
#include <cmath>
#include <limits>

GameManager::GameManager(int screenW, int screenH)
    : screenW(screenW), screenH(screenH),
      spawnTimer(0.0f), spawnInterval(2.0f),
      survivalTime(0.0f), killCount(0), gameOver(false) {
    player = GameObjectFactory::createPlayer({(float)screenW/2, 
(float)screenH/2});
}

void GameManager::spawnEnemy() {
    float x = (float)(rand() % screenW);
    float y = (float)(rand() % screenH);
    enemies.push_back(GameObjectFactory::createEnemy({x, y}, "normal"));
}

void GameManager::handleCollisions() {
    // 子彈打敵人
    for (auto& proj : projectiles) {
        for (auto& enemy : enemies) {
            if (!proj->alive || !enemy->alive) continue;
            float dx = proj->position.x - enemy->position.x;
            float dy = proj->position.y - enemy->position.y;
            float dist = std::sqrt(dx*dx + dy*dy);
            if (dist < proj->size + enemy->size) {
                proj->alive = false;
                enemy->hp--;
                if (enemy->hp <= 0) {
                    enemy->alive = false;
                    killCount++;
                }
            }
        }
    }

    // 敵人碰到玩家
    for (auto& enemy : enemies) {
        if (!enemy->alive) continue;
        float dx = enemy->position.x - player->position.x;
        float dy = enemy->position.y - player->position.y;
        float dist = std::sqrt(dx*dx + dy*dy);
        if (dist < enemy->size + player->size) {
            player->hp--;
            enemy->alive = false;
            if (player->hp <= 0) {
                player->alive = false;
                gameOver = true;
            }
        }
    }
}

void GameManager::removeDeadObjects() {
    projectiles.erase(
        std::remove_if(projectiles.begin(), projectiles.end(),
            [&](const auto& p) {
                return !p->alive ||
                       p->position.x < 0 || p->position.x > screenW ||
                       p->position.y < 0 || p->position.y > screenH;
            }),
        projectiles.end());

    enemies.erase(
        std::remove_if(enemies.begin(), enemies.end(),
            [](const auto& e) { return !e->alive; }),
        enemies.end());
}

void GameManager::update(float dt) {
    if (gameOver) return;

    survivalTime += dt;

    // spawn 敵人
    spawnTimer += dt;
    if (spawnTimer >= spawnInterval) {
        spawnTimer = 0.0f;
        spawnEnemy();
    }

    // 找最近敵人
    Vector2 target = {-1, -1};
    float minDist = std::numeric_limits<float>::max();
    for (auto& enemy : enemies) {
        float dx = enemy->position.x - player->position.x;
        float dy = enemy->position.y - player->position.y;
        float dist = std::sqrt(dx*dx + dy*dy);
        if (dist < minDist) {
            minDist = dist;
            target = enemy->position;
        }
    }

    player->update(dt);
    if (target.x >= 0)
        player->shoot(target, projectiles);

    for (auto& enemy : enemies)
        enemy->update(dt, player->position);

    for (auto& proj : projectiles)
        proj->update(dt);

    handleCollisions();
    removeDeadObjects();
}

void GameManager::render() const {
    renderer.beginFrame();

    if (gameOver) {
        renderer.drawText("GAME OVER", screenW/2 - 100, screenH/2 - 30, 
50, RED);
        renderer.drawText("Kill: " + std::to_string(killCount), screenW/2 
- 60, screenH/2 + 30, 24, DARKGRAY);
        renderer.endFrame();
        return;
    }

    for (const auto& enemy : enemies)
        renderer.drawObject(*enemy);
    for (const auto& proj : projectiles)
        renderer.drawObject(*proj);
    renderer.drawObject(*player);

    // HUD
    renderer.drawText("HP: " + std::to_string(player->hp), 10, 10, 24, 
DARKGREEN);
    renderer.drawText("Kill: " + std::to_string(killCount), 10, 40, 24, 
DARKBLUE);
    renderer.drawText("Time: " + std::to_string((int)survivalTime) + "s", 
10, 70, 24, DARKGRAY);

    renderer.endFrame();
}

bool GameManager::shouldClose() const {
    return WindowShouldClose();
}

