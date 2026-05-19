#include "Renderer.h"
#include "raylib.h"

void Renderer::beginFrame() const {
    BeginDrawing();
    ClearBackground(RAYWHITE);
}

void Renderer::endFrame() const {
    EndDrawing();
}

void Renderer::drawObject(const GameObject& go) const {
    go.draw();
}

void Renderer::drawText(const std::string& text, int x, int y, int size, Color color) const {
    DrawText(text.c_str(), x, y, size, color);
}
