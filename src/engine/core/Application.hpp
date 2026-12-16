#pragma once
#include "../../game/core/Game.hpp"
#include "../../game/entities/Box.hpp"
#include "../graphics/Camera.hpp"

namespace engine {
    class Application {
    public:
        Application();
        void run();
        void stop();

    private:
        game::core::Game game;
        Camera camera;
        game::entities::Box cube;
        void update(float deltaTime);
        void render();
        void initialize();
        void shutdown();

        bool running = true;
    };
}
