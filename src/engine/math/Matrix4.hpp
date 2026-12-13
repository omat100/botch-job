#pragma once
#include "Vector3.hpp"
namespace math {
    struct Matrix4 {
        float elements[4][4];
    };

    Matrix4 identity();
    Matrix4 operator+(const Matrix4& a, const Matrix4& b);
    Matrix4 operator-(const Matrix4& a, const Matrix4& b);
    Matrix4 translation(const Vector3& position);
}
