#include "Hero.hpp"
#include "../../engine/input/Input.hpp"

namespace game::entities {

    void Hero::update(float deltaTime) {
        const float speed = 2.0f;
        math::Vector3 position = getPosition();

        if (engine::input::isKeyDown(engine::input::Key::W) ||
            engine::input::isKeyDown(engine::input::Key::Up)) {
            position.z -= speed * deltaTime;
        }
        if (engine::input::isKeyDown(engine::input::Key::S) ||
            engine::input::isKeyDown(engine::input::Key::Down)) {
            position.z += speed * deltaTime;
        }
        if (engine::input::isKeyDown(engine::input::Key::A) ||
            engine::input::isKeyDown(engine::input::Key::Left)) {
            position.x -= speed * deltaTime;
        }
        if (engine::input::isKeyDown(engine::input::Key::D) ||
            engine::input::isKeyDown(engine::input::Key::Right)) {
            position.x += speed * deltaTime;
        }

        setPosition(position);
    }

}
