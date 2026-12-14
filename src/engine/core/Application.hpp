#pragma once
#include "../../game/core/Game.hpp"

namespace engine {
    class Application {
    public:
        void run();
        void stop();

    private:
        game::core::Game game;
        void update(float deltaTime);
        void render();
        void initialize();
        void shutdown();

        bool running = true;
    };
}
