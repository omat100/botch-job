#pragma once

namespace engine {
    class Application {
    public:
        void run();
        void stop();

    private:
        void update(float deltaTime);
        void render();
        void initialize();
        void shutdown();

        bool running = true;
    };
}
