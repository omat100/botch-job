#pragma once

#include "../../engine/graphics/Camera.hpp"
#include "../entities/GameObject.hpp"
#include "../gameWorld/level1.hpp"

namespace game::core {
    class Game {
    public:
        void render(const engine::Camera& camera, const game::entities::GameObject& object);

    private:
        Level1 level;
    };
}
