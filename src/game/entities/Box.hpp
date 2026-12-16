#pragma once
// this is just a box
// takes no damage
// gives no damage

#include "GameObject.hpp"
namespace game::entities{
    class Box : public game::entities::GameObject {
        private:
            math::Transform transform;
        public:
            Box(math::Transform transform)
            : game::entities::GameObject(transform, 1, engine::Shape::Cube), transform(transform) {}

            void healthLost(short int damage) override {}
    };
}
