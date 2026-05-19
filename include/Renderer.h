#pragma once
#include "GameObject.h"
#include <string>

class Renderer {
public:
    void beginFrame() const;
    void endFrame()   const;
    void drawObject(const GameObject& go) const;
    void drawText(const std::string& text, int x, int y, int size, Color color) const;
};
