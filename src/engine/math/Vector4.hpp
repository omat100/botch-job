#pragma once
#include "Matrix4.hpp"
namespace math {
    struct Vector4 {
        float x, y, z, w;
    };

    Vector4 operator+(const Vector4& a, const Vector4& b);
    Vector4 operator-(const Vector4& a, const Vector4& b);
    Vector4 operator*(const Vector4& vector, float scalar);

    float magnitude(const Vector4& vector);
    float distance(const Vector4& a, const Vector4& b);
    Vector4 unitVector(const Vector4& vector);
    float dotProduct(const Vector4& a, const Vector4& b);
    Vector4 operator*(const Matrix4& matrix, const Vector4& vector);
}
