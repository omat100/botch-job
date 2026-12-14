#pragma once

#include "InputTypes.hpp"
#include "../math/Vector2.hpp"

namespace engine::input {

    bool isKeyDown(Key key);
    bool isKeyPressed(Key key);
    bool isKeyReleased(Key key);
    bool isKeyUp(Key key);

    bool isMouseButtonDown(MouseButton button);
    bool isMouseButtonPressed(MouseButton button);
    bool isMouseButtonReleased(MouseButton button);

    math::Vector2 getMousePosition();
    float getMouseWheelMove();

} // namespace engine::input
