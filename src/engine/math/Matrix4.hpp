#pragma once
#include "Vector3.hpp"
namespace math {
    struct Matrix4 {
        float elements[4][4];
    };

    Matrix4 identity();
    Matrix4 operator+(const Matrix4& a, const Matrix4& b);
    Matrix4 operator-(const Matrix4& a, const Matrix4& b);
    Matrix4 operator*(const Matrix4& a, const Matrix4& b);

    Matrix4 translation(const Vector3& position);
    Matrix4 scaling(const Vector3& scale);
    Matrix4 rotationX(float angle);
    Matrix4 rotationY(float angle);
    Matrix4 rotationZ(float angle);
    Matrix4 transpose(const Matrix4& matrix);
    float determinant(const Matrix4& matrix);
    Matrix4 inverse(const Matrix4& matrix);
    Matrix4 perspective(float fov, float aspectRatio, float nearPlane, float farPlane);
    Matrix4 orthographic(float left, float right, float bottom, float top, float nearPlane, float farPlane);
    Matrix4 lookAt(const Vector3& eye, const Vector3& target, const Vector3& up);
}
