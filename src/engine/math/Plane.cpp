#include "Plane.hpp"

namespace math {
    Plane createPlane(const Vector3& normal, float distance) {
        Vector3 unit = unitVector(normal);
        return Plane{unit, distance / magnitude(normal)};
    }

    float distanceToPlane(const Plane& plane, const Vector3& point) {
        return dot(plane.normal, point) + plane.distance;
    }
}
