#pragma once
#include "Vector3.hpp"

namespace math {
    struct Ray {
        Vector3 origin;
        Vector3 direction;
    };

    Ray createRay(const Vector3& origin, const Vector3& direction);
    Vector3 pointOnRay(const Ray& ray, float t);
}
