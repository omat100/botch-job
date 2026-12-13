#pragma once

#include "Vector3.hpp"
#include "Quaternion.hpp"
#include "Matrix4.hpp"

namespace math {
    struct Transform {
        Vector3 position = Vector3{0.f, 0.f, 0.f};
        Quaternion rotation = Quaternion{1.f, 0.f, 0.f, 0.f};
        Vector3 scale = Vector3{1.f, 1.f, 1.f};
    };

    Matrix4 transformMatrix(const Transform& transform);
}
