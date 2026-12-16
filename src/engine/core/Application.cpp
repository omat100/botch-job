#include "Application.hpp"
#include "../platform/RaylibBackend.hpp"
#include "../input/Input.hpp"
#include <chrono>

namespace engine {
    Application::Application() : cube(math::Transform{}) {}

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
        cube.setPosition({0.0f, 0.0f, 0.0f});
    }

    void Application::shutdown(){
        platform::raylib::close();
    }

    void Application::update(float deltaTime) {
        if(engine::input::isKeyPressed(engine::input::Key::Escape)){
            stop();
        }

        const float speed = 2.0f;
        float forwardInput = 0.0f;
        float rightInput = 0.0f;

        if (engine::input::isKeyDown(engine::input::Key::W) ||
            engine::input::isKeyDown(engine::input::Key::Up)) {
            forwardInput += 1.0f;
        }
        if (engine::input::isKeyDown(engine::input::Key::S) ||
            engine::input::isKeyDown(engine::input::Key::Down)) {
            forwardInput -= 1.0f;
        }
        if (engine::input::isKeyDown(engine::input::Key::D) ||
            engine::input::isKeyDown(engine::input::Key::Right)) {
            rightInput += 1.0f;
        }
        if (engine::input::isKeyDown(engine::input::Key::A) ||
            engine::input::isKeyDown(engine::input::Key::Left)) {
            rightInput -= 1.0f;
        }

        math::Vector3 forward = camera.forward();
        forward.y = 0.0f;
        forward = math::unitVector(forward);
        const math::Vector3 right = math::unitVector(forward * camera.up);

        math::Vector3 position = cube.getPosition();
        position.x += (forward.x * forwardInput + right.x * rightInput) * speed * deltaTime;
        position.z += (forward.z * forwardInput + right.z * rightInput) * speed * deltaTime;
        cube.setPosition(position);
    }

    void Application::render() {
        platform::raylib::beginDrawing();
        platform::raylib::drawText("YOO", 22, 23, 31);
        game.render(camera, cube);
        platform::raylib::endDrawing();
    }
}
