#pragma once
#include "GameObject.h"
#include <string>

class Enemy : public GameObject {
public:
    std::string type;
    float speed;

    Enemy(Vector2 pos, std::string type);
    void update(float dt) override;
    void update(float dt, Vector2 playerPos);
    void draw()  const override;
};
