#pragma once

#include <vector>
#include "../entities/GameObject.hpp"
#include "../entities/GunType.hpp"
#include "../../engine/math/Transform.hpp"
namespace physics::bullet {
    struct Hit {
        game::entities::GameObject* object = nullptr;
        math::Vector3 point{0.f, 0.f, 0.f};
        float distance = 0.f;

        bool hit() const { return object != nullptr; }
    };

    Hit shoot(const game::entities::GunType& gunType, const math::Transform& transform,
              const std::vector<game::entities::GameObject*>& targets);
}
