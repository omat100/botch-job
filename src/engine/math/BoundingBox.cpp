#include "BoundingBox.hpp"

namespace math {
    BoundingBox createBoundingBox(const Vector3& min, const Vector3& max) {
        return {min, max};
    }

    bool containsPoint(const BoundingBox& box, const Vector3& point) {
        return point.x >= box.min.x && point.x <= box.max.x &&
               point.y >= box.min.y && point.y <= box.max.y &&
               point.z >= box.min.z && point.z <= box.max.z;
    }

    bool intersects(const BoundingBox& a, const BoundingBox& b) {
        return a.min.x <= b.max.x && a.max.x >= b.min.x &&
               a.min.y <= b.max.y && a.max.y >= b.min.y &&
               a.min.z <= b.max.z && a.max.z >= b.min.z;
    }
}
