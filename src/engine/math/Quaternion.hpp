#pragma once
#include "Vector3.hpp"
#include "Matrix4.hpp"

namespace math {
    struct Quaternion {
        float w, x, y, z;
    };
    Quaternion operator+(const Quaternion& a, const Quaternion& b);
    Quaternion operator-(const Quaternion& a, const Quaternion& b);
    Quaternion operator*(const Quaternion& a, const Quaternion& b);

    float magnitude(const Quaternion& q);
    Quaternion unitQuaternion(const Quaternion& q);
    Quaternion conjugate(const Quaternion& q);
    Quaternion fromAxisAngle(const Vector3& axis, float angle);
    Quaternion inverse(const Quaternion& q);
    Vector3 rotateVector(const Quaternion& q, const Vector3& vector);

    Quaternion slerp(const Quaternion& a, const Quaternion& b, float t);
    Matrix4 quaternionToMatrix(const Quaternion& q);
}
