#pragma once

namespace engine::input {

    enum class Key {
        A, B, C, D, E, F, G, H, I, J, K, L, M,
        N, O, P, Q, R, S, T, U, V, W, X, Y, Z,

        Num0, Num1, Num2, Num3, Num4, Num5, Num6, Num7, Num8, Num9,

        Escape, Enter, Tab, Backspace, Space,
        Insert, Delete, Home, End, PageUp, PageDown,

        Left, Right, Up, Down,

        LeftShift, LeftControl, LeftAlt,
        RightShift, RightControl, RightAlt,

        F1, F2, F3, F4, F5, F6, F7, F8, F9, F10, F11, F12,

        Apostrophe, Comma, Minus, Period, Slash, Semicolon, Equal,
        LeftBracket, Backslash, RightBracket, Grave
    };

    enum class MouseButton {
        Left,
        Right,
        Middle,
        Side,
        Extra,
        Forward,
        Back
    };

} // namespace engine::input
