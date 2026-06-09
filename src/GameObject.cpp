#include "GameObject.h"

GameObject::GameObject(Vector2 pos, Color col, float sz, int hp)
    : position(pos), color(col), size(sz), hp(hp), alive(true) {}
