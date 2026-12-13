#include "Transform.hpp"

namespace math {
    Matrix4 transformMatrix(const Transform& transform) {
        Matrix4 translationMatrix = translation(transform.position);
        Matrix4 rotationMatrix = quaternionToMatrix(transform.rotation);
        Matrix4 scalingMatrix = scaling(transform.scale);

        return translationMatrix * rotationMatrix * scalingMatrix;
    }
}
