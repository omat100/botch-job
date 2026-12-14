#pragma once

#include "entities/GameObject.hpp"
#include "math/Transform.hpp"
namespace game::entities {
    class Hero : public GameObject {
        private:
            short int health;
            math::Transform transform;
            bool hasWeapon = false;
            // GameObject weapon = nullptr;
        public:
            Hero(math::Transform transform, short int health)
            :  GameObject(transform, health), health{health}, transform(transform) {}
    };
}
