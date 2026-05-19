#pragma once
#include "GameObject.h"
#include <string>

class Enemy : public GameObject {
public:
    std::string type;

    Enemy(Vector2 pos, std::string type);
    void update(float dt) override;
    void draw()  const override;
};
