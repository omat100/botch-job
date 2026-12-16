#include "Game.hpp"
#include "../../engine/platform/RaylibBackend.hpp"

namespace game::core {

    Game::Game() {
        camera.position = {0.0f, 1.0f, 4.0f};
        camera.lookAt({0.0f, 0.0f, 0.0f});
    }

    void Game::update(float deltaTime) {

    }

    void Game::render() {
        platform::raylib::beginCamera(camera);
        platform::raylib::drawCube({0.0f, 0.0f, 0.0f}, 1.0f);
        platform::raylib::endCamera();
    }

}
