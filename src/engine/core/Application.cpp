#include "Application.hpp"
#include <chrono>

namespace engine {
    void Application::run() {
        auto start = std::chrono::steady_clock::now();
        while (running) {
            auto end = std::chrono::steady_clock::now();
            std::chrono::duration<float> diff = end - start;
            float deltaTime = diff.count();
            update(deltaTime);
            render();
            start = end;
        }
    }

    void Application::stop() {
        running = false;
    }

    void Application::initialize(){

    }

    void Application::shutdown(){

    }

    void Application::update(float deltaTime) {

    }

    void Application::render() {

    }
}
