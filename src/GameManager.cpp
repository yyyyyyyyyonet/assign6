#include "GameManager.h"
#include "raylib.h"

GameManager::GameManager(int screenW, int screenH) {
    player = GameObjectFactory::createPlayer({(float)screenW/2, (float)screenH/2});

    objects.push_back(GameObjectFactory::createEnemy({150, 150}, "normal"));
    objects.push_back(GameObjectFactory::createEnemy({500, 300}, "hard"));
    objects.push_back(GameObjectFactory::createEnemy({300, 400}, "normal"));
}

void GameManager::update(float dt) {
    player->update(dt);
    for (auto& obj : objects)
        obj->update(dt);
}

void GameManager::render() const {
    renderer.beginFrame();
    renderer.drawText("OOP Assignment #5 - WASD to move", 10, 10, 18, DARKGRAY);
    for (const auto& obj : objects)
        renderer.drawObject(*obj);
    renderer.drawObject(*player);
    renderer.endFrame();
}

bool GameManager::shouldClose() const {
    return WindowShouldClose();
}
