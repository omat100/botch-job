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

    void drawText(const char* text, int x, int y, int fontSize) {
        DrawText(text, x, y, fontSize, WHITE);
    }

    void drawRectangle(int x, int y, int width, int height){
        DrawRectangle(x, y, width, height, BLUE);
    }

    void drawCircle(int x, int y, float radius){
        DrawCircle(x, y, radius, GREEN);
    }

    void drawLine(int startX, int startY, int endX, int endY){
        DrawLine(startX, startY, endX, endY, PURPLE);
    }

    bool isKeyDown(int key){
        return IsKeyDown(key);
    }

    bool isKeyPressed(int key){
        return IsKeyPressed(key);
    }

    bool isKeyReleased(int key){
        return IsKeyReleased(key);
    }

    bool isMouseButtonDown(int button){
        return IsMouseButtonDown(button);
    }

    bool isMouseButtonPressed(int button){
        return IsMouseButtonPressed(button);
    }

    int getMouseX(){
        return GetMouseX();
    }

    int getMouseY(){
        return GetMouseY();
    }

    float getMouseWheelMove(){
        return GetMouseWheelMove();
    }

    float getFrameTime(){
        return GetFrameTime();
    }

    void setTargetFPS(int fps){
        SetTargetFPS(fps);
    }

}
