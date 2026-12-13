#pragma once
#include "Vector3.hpp"

namespace math {
    struct BoundingBox {
        Vector3 min;
        Vector3 max;
    };

    BoundingBox createBoundingBox(const Vector3& min, const Vector3& max);
    bool containsPoint(const BoundingBox& box, const Vector3& point);
    bool intersects(const BoundingBox& a, const BoundingBox& b);
}
