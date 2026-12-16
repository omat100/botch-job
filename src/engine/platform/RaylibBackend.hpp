#pragma once

#include "../graphics/Camera.hpp"
#include "../input/InputTypes.hpp"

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
    void drawCube(const math::Vector3& center, const math::Vector3& size);

    bool isKeyDown(engine::input::Key key);
    bool isKeyPressed(engine::input::Key key);
    bool isKeyReleased(engine::input::Key key);
    bool isKeyUp(engine::input::Key key);

    bool isMouseButtonDown(engine::input::MouseButton button);
    bool isMouseButtonPressed(engine::input::MouseButton button);
    bool isMouseButtonReleased(engine::input::MouseButton button);
    int getMouseX();
    int getMouseY();
    float getMouseWheelMove();

    float getFrameTime();
    void setTargetFPS(int fps);

    // Scoped 3D mode using the engine camera (including its near/far planes).
    void beginCamera(const engine::Camera& camera);
    void endCamera();
}
