#pragma once
#include "Vector3.hpp"

namespace math {
    struct Plane {
        Vector3 normal;
        float distance;
    };

    Plane createPlane(const Vector3& normal, float distance);
    float distanceToPlane(const Plane& plane, const Vector3& point);
}
