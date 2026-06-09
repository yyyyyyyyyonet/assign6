#include "Projectile.h"
#include "raylib.h"

Projectile::Projectile(Vector2 pos, Vector2 vel)
    : GameObject(pos, YELLOW, 6.0f, 1), velocity(vel) {}

void Projectile::update(float dt) {
    position.x += velocity.x * dt;
    position.y += velocity.y * dt;
}

void Projectile::draw() const {
    DrawCircleV(position, size, color);
}
