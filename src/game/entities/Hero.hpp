#pragma once

#include "GameObject.hpp"
namespace game::entities {
    class Hero : public GameObject {
        private:
            bool hasWeapon = false;
            // GameObject weapon = nullptr;
        public:
            Hero(math::Transform transform, short int health)
            : GameObject(transform, health, engine::Shape::Cube) {}

            void update(float deltaTime);
    };
}
