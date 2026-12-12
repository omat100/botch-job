#include "raylib.h"

int main() {
    InitWindow(1280, 720, "BotchJob");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
            ClearBackground(RAYWHITE);
            DrawText("BotchJob", 550, 340, 30, BLACK);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
