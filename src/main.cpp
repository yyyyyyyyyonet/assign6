#include "raylib.h"
#include "GameManager.h"

int main() {
    const int W = 800, H = 600;
    InitWindow(W, H, "OOP Assignment #5");
    SetTargetFPS(60);

    GameManager gm(W, H);

    while (!gm.shouldClose()) {
        float dt = GetFrameTime();
        gm.update(dt);
        gm.render();
    }

    CloseWindow();
    return 0;
}
