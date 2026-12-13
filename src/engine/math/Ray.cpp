#include "Ray.hpp"

namespace math {
    Ray createRay(const Vector3& origin, const Vector3& direction) {
        return Ray{origin, unitVector(direction)};
    }

    Vector3 pointOnRay(const Ray& ray, float t) {
        return ray.origin + Vector3{
            ray.direction.x * t,
            ray.direction.y * t,
            ray.direction.z * t
        };
    }
}
