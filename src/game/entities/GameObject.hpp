#pragma once

#include "math/Transform.hpp"
#include "math/Vector3.hpp"
namespace game::entities {
    class GameObject {
        private:
            math::Transform transform;
            short int health;
            bool alive = true;
            // humans dont cause damage

        public:
            GameObject(math::Transform transform, short int health)
            : transform(transform), health(health) {}

            short int getHealth() const { return health; }
            void setHealth(short int health) { this->health = health; }

            math::Vector3 getPosition() const { return transform.position;}
            void setPosition(math::Vector3 position) {transform.position = position; }

            math::Vector3 getScale() const { return transform.scale; }

            bool isAlive() const { return alive; }
        protected:
            virtual void healthLost(short int damage); // damage wont be taken by models
    };
}
