#pragma once
#include "GameObject.h"

class Player : public GameObject {
public:
    float speed;

    Player(Vector2 pos);
    void handleInput(float dt);
    void update(float dt) override;
    void draw()  const override;
};
