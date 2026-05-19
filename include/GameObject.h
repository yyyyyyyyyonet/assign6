#pragma once
#include "raylib.h"

class GameObject {
public:
    Vector2 position;
    Color   color;
    float   size;

    GameObject(Vector2 pos, Color col, float sz);
    virtual ~GameObject() = default;

    virtual void update(float dt) = 0;
    virtual void draw() const    = 0;
};
