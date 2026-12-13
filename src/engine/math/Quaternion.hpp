#pragma once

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
}
