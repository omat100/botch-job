#pragma once

#include "../../engine/graphics/Camera.hpp"

namespace game::core {
    class Game {
    public:
        Game();
        void update(float deltaTime);
        void render();

    private:
        engine::Camera camera;
    };
}
