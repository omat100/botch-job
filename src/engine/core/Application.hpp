#pragma once
#include "../../game/core/Game.hpp"
#include "../../game/entities/Hero.hpp"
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
        game::entities::Hero hero;
        void update(float deltaTime);
        void render();
        void initialize();
        void shutdown();

        bool running = true;
    };
}
