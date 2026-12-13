#pragma once

namespace math{
    struct Vector3 {
        float x, y, z;
    };
    Vector3 operator+(const Vector3& a, const Vector3& b);
    Vector3 operator-(const Vector3& a, const Vector3& b);
    Vector3 operator*(const Vector3& a, const Vector3& b);

    float dot(const Vector3& a, const Vector3& b);
    float magnitude(const Vector3& vector);
    Vector3 unitVector(const Vector3& vector);
}
