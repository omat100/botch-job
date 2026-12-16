#pragma once

#include "GameObject.hpp"
#include "BulletType.hpp"
namespace game::entities {
    class Weapon : public game::entities::GameObject {
        private:
            short int damageCaused;
            math::Transform transform;
            BulletType bulletType;

        public:
            explicit Weapon(short int damageCaused, math::Transform transform, BulletType bulletType)
            :   game::entities::GameObject(transform, 1), damageCaused(damageCaused),
            transform(transform), bulletType(bulletType) {}

            void healthLost(short int damage) override {} // weapons cant take damage

    };
}
