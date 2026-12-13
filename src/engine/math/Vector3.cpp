#include "Vector3.hpp"
#include <cmath>

namespace math {
    Vector3 operator+(const Vector3& a, const Vector3& b){
        return Vector3{a.x+b.x, a.y+b.y, a.z+b.z};
    }
    Vector3 operator-(const Vector3& a, const Vector3& b){
        return Vector3{a.x-b.x, a.y-b.y, a.z-b.z};
    }
    // cross product
    Vector3 operator*(const Vector3& a, const Vector3& b){
        return Vector3{a.y*b.z - a.z*b.y, a.z*b.x - a.x*b.z, a.x*b.y - a.y*b.x};
    }
    float dot(const Vector3 &a, const Vector3& b){
        return a.x*b.x + a.y*b.y + a.z*b.z;
    }
    float magnitude(const Vector3 &vector){
        return std::sqrtf(vector.x * vector.x + vector.y * vector.y + vector.z * vector.z);
    }
    Vector3 unitVector(const Vector3 &vector){
        if(!magnitude(vector)) return Vector3{0.f, 0.f, 0.f};
        float mag = magnitude(vector);
        return Vector3{vector.x/mag, vector.y/mag, vector.z/mag};
    }
}