#include "Enemy.h"
#include "raylib.h"

Enemy::Enemy(Vector2 pos, std::string t)
    : GameObject(pos, RED, 20.0f), type(std::move(t)) {}

void Enemy::update(float dt) {
    // 靜止敵人
}

void Enemy::draw() const {
    DrawRectangle(
        (int)(position.x - size), (int)(position.y - size),
        (int)(size * 2), (int)(size * 2), color);
    DrawRectangle(
        (int)(position.x - size + 3), (int)(position.y - size + 3),
        (int)(size * 2 - 6), (int)(size * 2 - 6), MAROON);
}
