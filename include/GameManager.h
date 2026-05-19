#pragma once
#include <vector>
#include <memory>
#include "GameObject.h"
#include "Player.h"
#include "Renderer.h"
#include "GameObjectFactory.h"

class GameManager {
public:
    GameManager(int screenW, int screenH);

    void update(float dt);
    void render() const;
    bool shouldClose() const;

private:
    Renderer renderer;
    std::unique_ptr<Player> player;
    std::vector<std::unique_ptr<GameObject>> objects;
};
