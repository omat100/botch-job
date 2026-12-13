#include "Quaternion.hpp"
#include <cmath>

namespace math {
    Quaternion operator+(const Quaternion& a, const Quaternion& b) {
        return {a.w+b.w, a.x+b.x, a.y+b.y, a.z+b.z};
    }

    Quaternion operator-(const Quaternion& a, const Quaternion& b) {
        return {a.w-b.w, a.x-b.x, a.y-b.y, a.z-b.z};
    }

    Quaternion operator*(const Quaternion& a, const Quaternion& b) {
        return {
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
        return {q.w/mag, q.x/mag, q.y/mag, q.z/mag};
    }

    Quaternion conjugate(const Quaternion& q) {
        return {q.w, -q.x, -q.y, -q.z};
    }
}
