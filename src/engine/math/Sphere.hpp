#pragma once
#include "Vector3.hpp"

namespace math {
    struct Sphere {
        Vector3 center;
        float radius;
    };

    Sphere createSphere(const Vector3& center, float radius);
    bool containsPoint(const Sphere& sphere, const Vector3& point);
}
