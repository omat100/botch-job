#include "Game.hpp"
#include "../../engine/platform/RaylibBackend.hpp"

namespace game::core {

    void Game::render(const engine::Camera& camera, const game::entities::GameObject& object) {
        platform::raylib::beginCamera(camera);
        platform::raylib::drawCube(object.getPosition(), object.getScale());
        platform::raylib::endCamera();
    }

}
