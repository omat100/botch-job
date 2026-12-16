#pragma once

#include "../../engine/graphics/Camera.hpp"
#include "../entities/GameObject.hpp"

namespace game::core {
    class Game {
    public:
        void render(const engine::Camera& camera, const game::entities::GameObject& object);
    };
}
