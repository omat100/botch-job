#pragma once

#include "../math/Vector3.hpp"

namespace engine {

    class Camera {
    public:
        math::Vector3 position{0.0f, 0.0f, 0.0f};
        math::Vector3 target{0.0f, 0.0f, -1.0f};
        math::Vector3 up{0.0f, 1.0f, 0.0f};

        float fov = 60.0f; // Vertical field of view, in degrees
        float nearPlane = 0.1f;
        float farPlane = 1000.0f;

        math::Vector3 forward() const;
        math::Vector3 right() const;

        void moveForward(float distance);
        void moveRight(float distance);
        void moveUp(float distance);

        void lookAt(const math::Vector3& point);
        void rotateYaw(float degrees);
        void rotatePitch(float degrees);
    };

}
