#pragma once

#include "GameObject.hpp"
#include "../../engine/math/Transform.hpp"
namespace game::entities {
    class Enemy : public GameObject {
        private:
            short int health;
            math::Transform transform;

        public:
            Enemy(math::Transform transform, short int health)
            : GameObject(transform, health), transform(transform), health(health) {}
    };
}
