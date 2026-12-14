#include "RaylibBackend.hpp"
#include "raylib.h"

namespace platform::raylib {

    void initialize(int width, int height, const char* title) {
        InitWindow(width, height, title);
        SetTargetFPS(60);
    }

    bool shouldClose() {
        return WindowShouldClose();
    }

    void beginDrawing() {
        BeginDrawing();
        ClearBackground(BLACK);
    }

    void endDrawing() {
        EndDrawing();
    }

    void close() {
        CloseWindow();
    }

}
