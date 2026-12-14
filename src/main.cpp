#include "engine/core/Application.hpp"

int main() {
//     InitWindow(1280, 720, "BotchJob");
//     SetTargetFPS(60);
//
//     Camera3D camera = { 0 };
//     camera.position = { 8.0f, 8.0f, 8.0f };
//     camera.target = { 0.0f, 1.0f, 0.0f };
//     camera.up = { 0.0f, 1.0f, 0.0f };
//     camera.fovy = 45.0f;
//     camera.projection = CAMERA_PERSPECTIVE;
//
//     while (!WindowShouldClose()) {
//         BeginDrawing();
//             ClearBackground(RAYWHITE);
//
//             BeginMode3D(camera);
//
//                 DrawPlane({ 0.0f, 0.0f, 0.0f }, { 20.0f, 20.0f }, LIGHTGRAY);
//                 DrawGrid(20, 1.0f);
//
//                 DrawCube({ 0.0f, 1.0f, 0.0f }, 2.0f, 2.0f, 2.0f, RED);
//                 DrawCubeWires({ 0.0f, 1.0f, 0.0f }, 2.0f, 2.0f, 2.0f, MAROON);
//
//                 DrawCube({ 4.0f, 1.0f, 0.0f }, 2.0f, 2.0f, 2.0f, BLUE);
//                 DrawCube({ -4.0f, 1.0f, 0.0f }, 2.0f, 2.0f, 2.0f, GREEN);
//
//             EndMode3D();
//
//             DrawFPS(10, 10);
//         EndDrawing();
//     }
//
//     CloseWindow();
    engine::Application app;
    app.run();
    return 0;
}
