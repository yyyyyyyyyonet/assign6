#include "Player.h"
#include "raylib.h"
#include <cmath>

Player::Player(Vector2 pos)
    : GameObject(pos, BLUE, 24.0f, 10), speed(200.0f), attackTimer(0.0f), 
attackInterval(0.5f) {}

void Player::handleInput(float dt) {
    if (IsKeyDown(KEY_W)) position.y -= speed * dt;
    if (IsKeyDown(KEY_S)) position.y += speed * dt;
    if (IsKeyDown(KEY_A)) position.x -= speed * dt;
    if (IsKeyDown(KEY_D)) position.x += speed * dt;
}

void Player::update(float dt) {
    handleInput(dt);
    attackTimer += dt;
}

void Player::shoot(Vector2 targetPos, 
std::vector<std::unique_ptr<Projectile>>& projectiles) {
    if (attackTimer < attackInterval) return;
    attackTimer = 0.0f;

    float dx = targetPos.x - position.x;
    float dy = targetPos.y - position.y;
    float dist = std::sqrt(dx * dx + dy * dy);
    if (dist == 0) return;

    Vector2 vel = { (dx / dist) * 400.0f, (dy / dist) * 400.0f };
    projectiles.push_back(std::make_unique<Projectile>(position, vel));
}

void Player::draw() const {
    DrawCircleV(position, size, color);
    DrawCircleV(position, size - 4, SKYBLUE);
}
