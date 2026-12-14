#pragma once

namespace platform::raylib {
    void initialize(int width, int height, const char* title);
    bool shouldClose();
    void beginDrawing();
    void endDrawing();
    void close();
}
