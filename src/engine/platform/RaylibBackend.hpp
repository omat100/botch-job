#pragma once

namespace platform::raylib {
    void initialize(int width, int height, const char* title);
    bool shouldClose();
    void close();

    void beginDrawing();
    void endDrawing();

    void drawText(const char* text, int x, int y, int fontSize);

    void drawRectangle(int x, int y, int width, int height);
    void drawCircle(int x, int y, float radius);
    void drawLine(int startX, int startY, int endX, int endY);

    bool isKeyDown(int key);
    bool isKeyPressed(int key);
    bool isKeyReleased(int key);

    bool isMouseButtonDown(int button);
    bool isMouseButtonPressed(int button);
    int getMouseX();
    int getMouseY();
    float getMouseWheelMove();

    float getFrameTime();
    void setTargetFPS(int fps);
}
