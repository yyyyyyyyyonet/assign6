#pragma once
#include "GameObject.h"

class Projectile : public GameObject {
public:
    Vector2 velocity;

    Projectile(Vector2 pos, Vector2 vel);
    void update(float dt) override;
    void draw() const override;
};
