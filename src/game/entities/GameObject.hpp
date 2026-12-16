#pragma once

#include "../../engine/math/Transform.hpp"
#include "../../engine/math/Vector3.hpp"
#include "../../engine/math/BoundingBox.hpp"
#include "../../engine/graphics/Shape.hpp"
namespace game::entities {
    class GameObject {
        private:
            math::Transform transform;
            short int health;
            bool alive = true;
            engine::Shape shape;
            // humans dont cause damage

        public:
            GameObject(math::Transform transform, short int health, engine::Shape shape = engine::Shape::Cube)
            : transform(transform), health(health), shape(shape) {}

            short int getHealth() const { return health; }
            void setHealth(short int health) { this->health = health; }

            math::Vector3 getPosition() const { return transform.position;}
            void setPosition(math::Vector3 position) {transform.position = position; }

            math::Vector3 getScale() const { return transform.scale; }
            engine::Shape getShape() const { return shape; }

            bool isAlive() const { return alive; }

            // Axis-aligned box around the object; scale is treated as full size.
            math::BoundingBox getBoundingBox() const {
                math::Vector3 half{transform.scale.x * 0.5f, transform.scale.y * 0.5f, transform.scale.z * 0.5f};
                return math::BoundingBox{transform.position - half, transform.position + half};
            }

            virtual void healthLost(short int damage); // damage wont be taken by models
    };
}
