#include "Application.hpp"
#include "../platform/RaylibBackend.hpp"
#include "../input/Input.hpp"
#include <chrono>

namespace engine {
    Application::Application() : hero(math::Transform{}, 100) {}

    void Application::run() {
        initialize();
        auto start = std::chrono::steady_clock::now();
        while (running && !platform::raylib::shouldClose()) {
            auto end = std::chrono::steady_clock::now();
            std::chrono::duration<float> diff = end - start;
            float deltaTime = diff.count();
            update(deltaTime);
            render();
            start = end;
        }
        shutdown();
    }

    void Application::stop() {
        running = false;
    }

    void Application::initialize(){
        platform::raylib::initialize(600, 400,"Botch Job");
        camera.position = {0.0f, 0.0f, 4.0f};
        camera.lookAt({0.0f, 0.0f, 0.0f});
        hero.setPosition({0.0f, 0.0f, 0.0f});
    }

    void Application::shutdown(){
        platform::raylib::close();
    }

    void Application::update(float deltaTime) {
        if(engine::input::isKeyPressed(engine::input::Key::Escape)){
            stop();
        }
        hero.update(deltaTime);
    }

    void Application::render() {
        platform::raylib::beginDrawing();
        platform::raylib::drawText("YOO", 22, 23, 31);
        game.render(camera, hero);
        platform::raylib::endDrawing();
    }
}
