#include "Enemy.h"
#include "raylib.h"
#include <cmath>

Enemy::Enemy(Vector2 pos, std::string t)
    : GameObject(pos, RED, 20.0f), type(std::move(t)), speed(80.0f) {}

void Enemy::update(float dt) {
    // 靜止敵人
}

void Enemy::update(float dt, Vector2 playerPos) {
    float dx = playerPos.x - position.x;
    float dy = playerPos.y - position.y;
    float dist = std::sqrt(dx * dx + dy * dy);
    if (dist > 0) {
        position.x += (dx / dist) * speed * dt;
        position.y += (dy / dist) * speed * dt;
    }
}

void Enemy::draw() const {
    DrawRectangle(
        (int)(position.x - size), (int)(position.y - size),
        (int)(size * 2), (int)(size * 2), color);
    DrawRectangle(
        (int)(position.x - size + 3), (int)(position.y - size + 3),
        (int)(size * 2 - 6), (int)(size * 2 - 6), MAROON);
}
