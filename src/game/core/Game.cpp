#include "Game.hpp"
#include "../../engine/platform/RaylibBackend.hpp"

namespace game::core {

    void Game::render(const engine::Camera& camera, const game::entities::GameObject& object) {
        platform::raylib::beginCamera(camera);
        level.Draw();
        switch (object.getShape()) {
            case engine::Shape::Cube:
                platform::raylib::drawCube(object.getPosition(), object.getScale());
                break;
        }
        platform::raylib::endCamera();
    }

}
