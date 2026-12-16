#include "Camera.hpp"

#include <cmath>

namespace {

    constexpr float kPi = 3.14159265358979323846f;

    math::Vector3 scaled(const math::Vector3& vector, float scalar) {
        return {vector.x * scalar, vector.y * scalar, vector.z * scalar};
    }

    math::Vector3 rotatedAround(const math::Vector3& vector, const math::Vector3& axis, float degrees) {
        const float radians = degrees * (kPi / 180.0f);
        const float cosAngle = std::cos(radians);
        const float sinAngle = std::sin(radians);

        // Rodrigues' rotation formula
        return scaled(vector, cosAngle)
             + scaled(axis * vector, sinAngle)
             + scaled(axis, math::dot(axis, vector) * (1.0f - cosAngle));
    }

}

namespace engine {

    math::Vector3 Camera::forward() const {
        return math::unitVector(target - position);
    }

    math::Vector3 Camera::right() const {
        return math::unitVector(forward() * up);
    }

    void Camera::moveForward(float distance) {
        const math::Vector3 delta = scaled(forward(), distance);
        position = position + delta;
        target = target + delta;
    }

    void Camera::moveRight(float distance) {
        const math::Vector3 delta = scaled(right(), distance);
        position = position + delta;
        target = target + delta;
    }

    void Camera::moveUp(float distance) {
        position.y += distance;
        target.y += distance;
    }

    void Camera::lookAt(const math::Vector3& point) {
        target = point;
    }

    void Camera::rotateYaw(float degrees) {
        const math::Vector3 direction = target - position;
        const float distance = math::magnitude(direction);
        if (distance <= 0.0f) return;

        const math::Vector3 forwardDirection = scaled(direction, 1.0f / distance);
        const math::Vector3 upAxis = math::unitVector(up);
        if (math::magnitude(upAxis) <= 0.0f) return;

        const math::Vector3 rotated = rotatedAround(forwardDirection, upAxis, degrees);
        target = position + scaled(rotated, distance);
    }

    void Camera::rotatePitch(float degrees) {
        const math::Vector3 direction = target - position;
        const float distance = math::magnitude(direction);
        if (distance <= 0.0f) return;

        const math::Vector3 forwardDirection = scaled(direction, 1.0f / distance);
        const math::Vector3 rightAxis = math::unitVector(forwardDirection * up);
        if (math::magnitude(rightAxis) <= 0.0f) return;

        const math::Vector3 rotated = rotatedAround(forwardDirection, rightAxis, degrees);
        const math::Vector3 upAxis = math::unitVector(up);
        if (std::fabs(math::dot(rotated, upAxis)) > 0.999f) return;

        target = position + scaled(rotated, distance);
    }

}
