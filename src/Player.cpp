#include "Player.h"
#include "raylib.h"

Player::Player(Vector2 pos)
    : GameObject(pos, BLUE, 24.0f), speed(200.0f) {}

void Player::handleInput(float dt) {
    if (IsKeyDown(KEY_W)) position.y -= speed * dt;
    if (IsKeyDown(KEY_S)) position.y += speed * dt;
    if (IsKeyDown(KEY_A)) position.x -= speed * dt;
    if (IsKeyDown(KEY_D)) position.x += speed * dt;
}

void Player::update(float dt) {
    handleInput(dt);
}

void Player::draw() const {
    DrawCircleV(position, size, color);
    DrawCircleV(position, size - 4, SKYBLUE);
}
