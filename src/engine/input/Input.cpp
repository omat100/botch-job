#include "Input.hpp"
#include "../platform/RaylibBackend.hpp"

namespace engine::input {

    bool isKeyDown(Key key) {
        return platform::raylib::isKeyDown(key);
    }

    bool isKeyPressed(Key key) {
        return platform::raylib::isKeyPressed(key);
    }

    bool isKeyReleased(Key key) {
        return platform::raylib::isKeyReleased(key);
    }

    bool isKeyUp(Key key) {
        return platform::raylib::isKeyUp(key);
    }

    bool isMouseButtonDown(MouseButton button) {
        return platform::raylib::isMouseButtonDown(button);
    }

    bool isMouseButtonPressed(MouseButton button) {
        return platform::raylib::isMouseButtonPressed(button);
    }

    bool isMouseButtonReleased(MouseButton button) {
        return platform::raylib::isMouseButtonReleased(button);
    }

    math::Vector2 getMousePosition() {
        return {
            static_cast<float>(platform::raylib::getMouseX()),
            static_cast<float>(platform::raylib::getMouseY())
        };
    }

    float getMouseWheelMove() {
        return platform::raylib::getMouseWheelMove();
    }

} // namespace engine::input
