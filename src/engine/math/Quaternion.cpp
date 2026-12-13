#include "Quaternion.hpp"
#include "Vector3.hpp"
#include <cmath>

namespace math {
    Quaternion operator+(const Quaternion& a, const Quaternion& b) {
        return Quaternion{a.w+b.w, a.x+b.x, a.y+b.y, a.z+b.z};
    }

    Quaternion operator-(const Quaternion& a, const Quaternion& b) {
        return Quaternion{a.w-b.w, a.x-b.x, a.y-b.y, a.z-b.z};
    }

    Quaternion operator*(const Quaternion& a, const Quaternion& b) {
        return Quaternion{
            a.w*b.w - a.x*b.x - a.y*b.y - a.z*b.z,
            a.w*b.x + a.x*b.w + a.y*b.z - a.z*b.y,
            a.w*b.y - a.x*b.z + a.y*b.w + a.z*b.x,
            a.w*b.z + a.x*b.y - a.y*b.x + a.z*b.w
        };
    }

    float magnitude(const Quaternion& q) {
        return std::sqrt(q.w*q.w + q.x*q.x + q.y*q.y + q.z*q.z);
    }

    Quaternion unitQuaternion(const Quaternion& q) {
        float mag = magnitude(q);
        if (mag == 0) return {1, 0, 0, 0};
        return Quaternion{q.w/mag, q.x/mag, q.y/mag, q.z/mag};
    }

    Quaternion conjugate(const Quaternion& q) {
        return Quaternion{q.w, -q.x, -q.y, -q.z};
    }
    Quaternion fromAxisAngle(const Vector3 &axis, float angle) {
        Vector3 normalised = unitVector(axis);
        float halfAngle = angle / 2.f;
        float s = std::sin(halfAngle);
        return Quaternion{
            std::cos(halfAngle),
            normalised.x * s,
            normalised.y * s,
            normalised.z * s
        };
    }

    Quaternion inverse(const Quaternion& q){
        float mag = magnitude(q);
        if(!mag) return {1, 0, 0, 0};
        Quaternion numerator = conjugate(q);
        float denominator = mag * mag;
        return Quaternion{
            numerator.w / denominator,
            numerator.x / denominator,
            numerator.y / denominator,
            numerator.z / denominator
        };
    }

    Vector3 rotateVector(const Quaternion& q, const Vector3& vector) {
        Quaternion v = {0, vector.x, vector.y, vector.z};
        Quaternion result = q * v * inverse(q);

        return Vector3{result.x, result.y, result.z};
    }

    Quaternion slerp(const Quaternion& a, const Quaternion& b, float t) {
        float cosTheta = a.w*b.w + a.x*b.x + a.y*b.y + a.z*b.z;

        Quaternion end = b;

        if (cosTheta < 0) {
            end = {-b.w, -b.x, -b.y, -b.z};
            cosTheta = -cosTheta;
        }

        if (cosTheta > 0.9995f) {
            Quaternion result = {
                a.w + t*(end.w-a.w),
                a.x + t*(end.x-a.x),
                a.y + t*(end.y-a.y),
                a.z + t*(end.z-a.z)
            };

            return unitQuaternion(result);
        }

        float theta = std::acos(cosTheta);
        float sinTheta = std::sin(theta);

        float weightA = std::sin((1-t)*theta) / sinTheta;
        float weightB = std::sin(t*theta) / sinTheta;

        return Quaternion{
            weightA*a.w + weightB*end.w,
            weightA*a.x + weightB*end.x,
            weightA*a.y + weightB*end.y,
            weightA*a.z + weightB*end.z
        };
    }
    Matrix4 quaternionToMatrix(const Quaternion& q) {
        Quaternion n = unitQuaternion(q);

        float xx = n.x * n.x;
        float yy = n.y * n.y;
        float zz = n.z * n.z;
        float xy = n.x * n.y;
        float xz = n.x * n.z;
        float yz = n.y * n.z;
        float wx = n.w * n.x;
        float wy = n.w * n.y;
        float wz = n.w * n.z;

        Matrix4 matrix = identity();

        matrix.elements[0][0] = 1 - 2 * (yy + zz);
        matrix.elements[0][1] = 2 * (xy - wz);
        matrix.elements[0][2] = 2 * (xz + wy);

        matrix.elements[1][0] = 2 * (xy + wz);
        matrix.elements[1][1] = 1 - 2 * (xx + zz);
        matrix.elements[1][2] = 2 * (yz - wx);

        matrix.elements[2][0] = 2 * (xz - wy);
        matrix.elements[2][1] = 2 * (yz + wx);
        matrix.elements[2][2] = 1 - 2 * (xx + yy);

        return matrix;
    }
}
