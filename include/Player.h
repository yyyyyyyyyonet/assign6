#pragma once
#include "GameObject.h"
#include "Projectile.h"
#include <vector>
#include <memory>

class Player : public GameObject {
public:
    float speed;
    float attackTimer;
    float attackInterval;

    Player(Vector2 pos);
    void handleInput(float dt);
    void update(float dt) override;
    void draw()  const override;
    void shoot(Vector2 targetPos, 
std::vector<std::unique_ptr<Projectile>>& projectiles);
};
