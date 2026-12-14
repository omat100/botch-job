#pragma once

namespace platform::raylib {
    void initialize(int width, int height, const char* title);
    bool shouldClose();
    void close();
    int screenWidth();
    int screenHeight();
    void setTargetFPS(int fps);
    float getFrameTime();
    float getTime();

    void beginDrawing();
    void endDrawing();
    void clearBackground(unsigned int color);

    void drawText(const char* text, int x, int y, int fontSize);
    int measureText(const char* text, int fontSize);

    void drawRectangle(int x, int y, int width, int height);
    void drawRectangleLines(int x, int y, int width, int height);
    void drawCircle(int x, int y, float radius);
    void drawCircleLines(int x, int y, float radius);
    void drawLine(int startX, int startY, int endX, int endY);

    bool isKeyDown(int key);
    bool isKeyPressed(int key);
    bool isKeyReleased(int key);
    bool isMouseButtonDown(int button);
    bool isMouseButtonPressed(int button);
    int getMouseX();
    int getMouseY();
    float getMouseWheelMove();

    unsigned int loadTexture(const char* path);
    void drawTexture(unsigned int texture, int x, int y);
    void unloadTexture(unsigned int texture);

    void beginMode3D();
    void endMode3D();
    void drawCube(float x, float y, float z, float width, float height, float depth);
    void drawSphere(float x, float y, float z, float radius);
}
