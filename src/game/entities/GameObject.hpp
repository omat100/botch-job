#pragma once

#include "math/Transform.hpp"
namespace game::entities {
    class GameObject {
        private:
            math::Transform transform;
            short int health;
            // humans dont cause damage

        public:
            GameObject(math::Transform transform, short int health)
            : transform(transform), health(health) {}

            virtual void healthLost(short int damage); // damage wont be taken by models
    };
}
