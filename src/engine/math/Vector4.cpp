#include "Vector4.hpp"

#include <cmath>

namespace math {
    Vector4 operator+(const Vector4& a, const Vector4& b) {
        return Vector4{a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w};
    }

    Vector4 operator-(const Vector4& a, const Vector4& b) {
        return Vector4{a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w};
    }

    Vector4 operator*(const Vector4& vector, float scalar) {
        return Vector4{vector.x * scalar, vector.y * scalar, vector.z * scalar, vector.w * scalar};
    }

    float magnitude(const Vector4& vector) {
        return std::sqrt(vector.x * vector.x + vector.y * vector.y + vector.z * vector.z + vector.w * vector.w);
    }

    float distance(const Vector4& a, const Vector4& b) {
        return magnitude(a - b);
    }

    Vector4 unitVector(const Vector4& vector) {
        float mag = magnitude(vector);
        if (!mag) return Vector4{0, 0, 0, 0};
        return Vector4{vector.x / mag, vector.y / mag, vector.z / mag, vector.w / mag};
    }

    float dotProduct(const Vector4& a, const Vector4& b) {
        return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w;
    }
    Vector4 operator*(const Matrix4& matrix, const Vector4& vector){
        float x = matrix.elements[0][0]*vector.x + matrix.elements[0][1]*vector.y
            + matrix.elements[0][2]*vector.z + matrix.elements[0][3]*vector.w;
        float y = matrix.elements[1][0]*vector.x + matrix.elements[1][1]*vector.y
            + matrix.elements[1][2]*vector.z + matrix.elements[1][3]*vector.w;
        float z = matrix.elements[2][0]*vector.x + matrix.elements[2][1]*vector.y
            + matrix.elements[2][2]*vector.z + matrix.elements[2][3]*vector.w;
        float w = matrix.elements[3][0]*vector.x + matrix.elements[3][1]*vector.y
            + matrix.elements[3][2]*vector.z + matrix.elements[3][3]*vector.w;

        return Vector4{x, y, z, w};
    }
}
