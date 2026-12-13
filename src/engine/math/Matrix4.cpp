#include "Matrix4.hpp"

namespace math {
    Matrix4 identity() {
        Matrix4 matrix{};
        for (int i = 0; i < 4; i++) {
            matrix.elements[i][i] = 1.0f;
        }
        return matrix;
    }

    Matrix4 operator+(const Matrix4& a, const Matrix4& b) {
        Matrix4 result{};
        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 4; j++) {
                result.elements[i][j] = a.elements[i][j] + b.elements[i][j];
            }
        }
        return result;
    }

    Matrix4 operator-(const Matrix4& a, const Matrix4& b) {
        Matrix4 result{};
        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 4; j++) {
                result.elements[i][j] = a.elements[i][j] - b.elements[i][j];
            }
        }
        return result;
    }
    Matrix4 operator*(const Matrix4& a, const Matrix4& b){
        Matrix4 result{};
        for(int i = 0; i < 4; i++){
            for(int j = 0; j < 4; j++){
                for(int k = 0; k < 4; k++){
                    result.elements[i][j] += a.elements[i][k]*b.elements[k][j];
                }
            }
        }
        return result;
    }
}
