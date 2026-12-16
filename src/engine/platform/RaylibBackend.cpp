#include "RaylibBackend.hpp"
#include "raylib.h"
#include "raymath.h"
#include "rlgl.h"

#include <cmath>

namespace {

    int toRaylibKey(engine::input::Key key) {
        using engine::input::Key;
        switch (key) {
            case Key::A: return KEY_A;
            case Key::B: return KEY_B;
            case Key::C: return KEY_C;
            case Key::D: return KEY_D;
            case Key::E: return KEY_E;
            case Key::F: return KEY_F;
            case Key::G: return KEY_G;
            case Key::H: return KEY_H;
            case Key::I: return KEY_I;
            case Key::J: return KEY_J;
            case Key::K: return KEY_K;
            case Key::L: return KEY_L;
            case Key::M: return KEY_M;
            case Key::N: return KEY_N;
            case Key::O: return KEY_O;
            case Key::P: return KEY_P;
            case Key::Q: return KEY_Q;
            case Key::R: return KEY_R;
            case Key::S: return KEY_S;
            case Key::T: return KEY_T;
            case Key::U: return KEY_U;
            case Key::V: return KEY_V;
            case Key::W: return KEY_W;
            case Key::X: return KEY_X;
            case Key::Y: return KEY_Y;
            case Key::Z: return KEY_Z;

            case Key::Num0: return KEY_ZERO;
            case Key::Num1: return KEY_ONE;
            case Key::Num2: return KEY_TWO;
            case Key::Num3: return KEY_THREE;
            case Key::Num4: return KEY_FOUR;
            case Key::Num5: return KEY_FIVE;
            case Key::Num6: return KEY_SIX;
            case Key::Num7: return KEY_SEVEN;
            case Key::Num8: return KEY_EIGHT;
            case Key::Num9: return KEY_NINE;

            case Key::Escape: return KEY_ESCAPE;
            case Key::Enter: return KEY_ENTER;
            case Key::Tab: return KEY_TAB;
            case Key::Backspace: return KEY_BACKSPACE;
            case Key::Space: return KEY_SPACE;
            case Key::Insert: return KEY_INSERT;
            case Key::Delete: return KEY_DELETE;
            case Key::Home: return KEY_HOME;
            case Key::End: return KEY_END;
            case Key::PageUp: return KEY_PAGE_UP;
            case Key::PageDown: return KEY_PAGE_DOWN;

            case Key::Left: return KEY_LEFT;
            case Key::Right: return KEY_RIGHT;
            case Key::Up: return KEY_UP;
            case Key::Down: return KEY_DOWN;

            case Key::LeftShift: return KEY_LEFT_SHIFT;
            case Key::LeftControl: return KEY_LEFT_CONTROL;
            case Key::LeftAlt: return KEY_LEFT_ALT;
            case Key::RightShift: return KEY_RIGHT_SHIFT;
            case Key::RightControl: return KEY_RIGHT_CONTROL;
            case Key::RightAlt: return KEY_RIGHT_ALT;

            case Key::F1: return KEY_F1;
            case Key::F2: return KEY_F2;
            case Key::F3: return KEY_F3;
            case Key::F4: return KEY_F4;
            case Key::F5: return KEY_F5;
            case Key::F6: return KEY_F6;
            case Key::F7: return KEY_F7;
            case Key::F8: return KEY_F8;
            case Key::F9: return KEY_F9;
            case Key::F10: return KEY_F10;
            case Key::F11: return KEY_F11;
            case Key::F12: return KEY_F12;

            case Key::Apostrophe: return KEY_APOSTROPHE;
            case Key::Comma: return KEY_COMMA;
            case Key::Minus: return KEY_MINUS;
            case Key::Period: return KEY_PERIOD;
            case Key::Slash: return KEY_SLASH;
            case Key::Semicolon: return KEY_SEMICOLON;
            case Key::Equal: return KEY_EQUAL;
            case Key::LeftBracket: return KEY_LEFT_BRACKET;
            case Key::Backslash: return KEY_BACKSLASH;
            case Key::RightBracket: return KEY_RIGHT_BRACKET;
            case Key::Grave: return KEY_GRAVE;

            default: return KEY_NULL;
        }
    }

    int toRaylibMouseButton(engine::input::MouseButton button) {
        using engine::input::MouseButton;
        switch (button) {
            case MouseButton::Left: return MOUSE_BUTTON_LEFT;
            case MouseButton::Right: return MOUSE_BUTTON_RIGHT;
            case MouseButton::Middle: return MOUSE_BUTTON_MIDDLE;
            case MouseButton::Side: return MOUSE_BUTTON_SIDE;
            case MouseButton::Extra: return MOUSE_BUTTON_EXTRA;
            case MouseButton::Forward: return MOUSE_BUTTON_FORWARD;
            case MouseButton::Back: return MOUSE_BUTTON_BACK;
            default: return MOUSE_BUTTON_LEFT;
        }
    }

    Camera3D toRaylibCamera(const engine::Camera& camera) {
        Camera3D result{};
        result.position = { camera.position.x, camera.position.y, camera.position.z };
        result.target = { camera.target.x, camera.target.y, camera.target.z };
        result.up = { camera.up.x, camera.up.y, camera.up.z };
        result.fovy = camera.fov;
        result.projection = CAMERA_PERSPECTIVE;
        return result;
    }

    Matrix savedProjection{};
    Matrix savedModelview{};

} // namespace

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

    void drawCube(const math::Vector3& center, const math::Vector3& size){
        DrawCube({center.x, center.y, center.z}, size.x, size.y, size.z, RED);
    }

    bool isKeyDown(engine::input::Key key){
        return IsKeyDown(toRaylibKey(key));
    }

    bool isKeyPressed(engine::input::Key key){
        return IsKeyPressed(toRaylibKey(key));
    }

    bool isKeyReleased(engine::input::Key key){
        return IsKeyReleased(toRaylibKey(key));
    }

    bool isKeyUp(engine::input::Key key){
        return IsKeyUp(toRaylibKey(key));
    }

    bool isMouseButtonDown(engine::input::MouseButton button){
        return IsMouseButtonDown(toRaylibMouseButton(button));
    }

    bool isMouseButtonPressed(engine::input::MouseButton button){
        return IsMouseButtonPressed(toRaylibMouseButton(button));
    }

    bool isMouseButtonReleased(engine::input::MouseButton button){
        return IsMouseButtonReleased(toRaylibMouseButton(button));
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

    void beginCamera(const engine::Camera& camera) {
        rlDrawRenderBatchActive();

        savedProjection = rlGetMatrixProjection();
        savedModelview = rlGetMatrixModelview();

        Camera3D view = toRaylibCamera(camera);

        rlMatrixMode(RL_PROJECTION);
        rlLoadIdentity();

        const float aspect = static_cast<float>(GetScreenWidth()) / static_cast<float>(GetScreenHeight());
        const double top = static_cast<double>(camera.nearPlane) * std::tan(static_cast<double>(camera.fov) * 0.5 * DEG2RAD);
        const double right = top * static_cast<double>(aspect);
        rlFrustum(-right, right, -top, top, camera.nearPlane, camera.farPlane);

        rlMatrixMode(RL_MODELVIEW);
        rlLoadIdentity();
        rlMultMatrixf(MatrixToFloat(MatrixLookAt(view.position, view.target, view.up)));

        rlEnableDepthTest();
    }

    void endCamera() {
        rlDrawRenderBatchActive();
        rlDisableDepthTest();
        rlSetMatrixProjection(savedProjection);
        rlSetMatrixModelview(savedModelview);
    }

}
