#include "Matrix4.hpp"
#include <cmath>
#include <stdexcept>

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
    Matrix4 translation(const Vector3& position){
        Matrix4 matrix = identity();
        matrix.elements[0][3] = position.x;
        matrix.elements[1][3] = position.y;
        matrix.elements[2][3] = position.z;

        return matrix;
    }

    Matrix4 scaling(const Vector3& scale) {
        Matrix4 matrix = identity();
        matrix.elements[0][0] = scale.x;
        matrix.elements[1][1] = scale.y;
        matrix.elements[2][2] = scale.z;

        return matrix;
    }
    Matrix4 rotationX(float angle){
        Matrix4 matrix = identity();
        matrix.elements[1][1] = std::cos(angle);
        matrix.elements[2][2] = std::cos(angle);
        matrix.elements[2][1] = std::sin(angle);
        matrix.elements[1][2] = -1 * std::sin(angle);
        return matrix;
    }
    Matrix4 rotationY(float angle){
        Matrix4 matrix = identity();
        matrix.elements[0][0] = std::cos(angle);
        matrix.elements[0][2] = std::sin(angle);
        matrix.elements[2][0] = -1 * std::sin(angle);
        matrix.elements[2][2] = std::cos(angle);

        return matrix;
    }
    Matrix4 rotationZ(float angle){
        Matrix4 matrix = identity();
        matrix.elements[0][0] = std::cos(angle);
        matrix.elements[1][1] = std::cos(angle);
        matrix.elements[0][1] = -1 * std::sin(angle);
        matrix.elements[1][0] = std::sin(angle);

        return matrix;
    }
    Matrix4 transpose(const Matrix4& matrix){
        Matrix4 result{};
        for(int i = 0; i < 4; i++){
            for(int j = 0; j < 4; j++){
                result.elements[i][j] = matrix.elements[j][i];
            }
        }
        return result;
    }
    static float determinant3x3(const float matrix[3][3]) {
        float num1 = matrix[0][0]*(matrix[1][1]*matrix[2][2] - matrix[1][2]*matrix[2][1]);
        float num2 = -1*matrix[0][1]*(matrix[1][0]*matrix[2][2] - matrix[2][0]*matrix[1][2]);
        float num3 = matrix[0][2]*(matrix[1][0]*matrix[2][1] - matrix[1][2]*matrix[2][0]);
        return num1 + num2 + num3;
    }
    float determinant(const Matrix4& matrix) {
        float result = 0;
        for (int j = 0; j < 4; j++) {
            float minor[3][3]{};
            for (int row = 1; row < 4; row++) {
                int colIndex = 0;
                for (int col = 0; col < 4; col++) {
                    if (col == j) continue;
                    minor[row - 1][colIndex] = matrix.elements[row][col];
                    colIndex++;
                }
            }
            float sign = (j % 2 == 0) ? 1.0f : -1.0f;
            result += sign * matrix.elements[0][j] * determinant3x3(minor);
        }
        return result;
    }
    Matrix4 inverse(const Matrix4& matrix) {
        float det = determinant(matrix);
        if (std::abs(det) < 1e-6f)
            throw std::runtime_error("Matrix is not invertible");
        Matrix4 cofactors{};
        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 4; j++) {
                float minor[3][3]{};
                int rowIndex = 0;
                for (int row = 0; row < 4; row++) {
                    if (row == i) continue;
                    int colIndex = 0;
                    for (int col = 0; col < 4; col++) {
                        if (col == j) continue;
                        minor[rowIndex][colIndex] = matrix.elements[row][col];
                        colIndex++;
                    }
                    rowIndex++;
                }
                float sign = ((i + j) % 2 == 0) ? 1.0f : -1.0f;
                cofactors.elements[i][j] = sign * determinant3x3(minor);
            }
        }
        Matrix4 result = transpose(cofactors);
        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 4; j++) {
                result.elements[i][j] /= det;
            }
        }
        return result;
    }

    // - fov: Field of view (in radians).
    // - aspectRatio: Screen width / screen height.
    // - nearPlane: Nearest visible depth.
    // - farPlane: Farthest visible depth.
    Matrix4 perspective(float fov, float aspectRatio, float nearPlane,
                        float farPlane) {
      Matrix4 matrix{};
      matrix.elements[0][0] = 1/(aspectRatio * std::tan(fov/2));
      matrix.elements[1][1] = 1/std::tan(fov/2);
      matrix.elements[2][2] = -1 * (farPlane + nearPlane)/(farPlane - nearPlane);
      matrix.elements[3][2] = -1;
      matrix.elements[2][3] = -2 * farPlane * nearPlane/(farPlane - nearPlane);
      return matrix;
    }
    Matrix4 orthographic(float left, float right, float bottom, float top,
                         float nearPlane, float farPlane) {
      Matrix4 matrix{};
      matrix.elements[0][0] = 2/(right - left);
      matrix.elements[0][3] = -1 * (right + left)/(right - left);
      matrix.elements[1][1] = 2/(top - bottom);
      matrix.elements[1][3] = -1 * (top + bottom)/(top - bottom);
      matrix.elements[2][2] = -1 * 2/(farPlane - nearPlane);
      matrix.elements[2][3] = -1 * (farPlane + nearPlane)/(farPlane - nearPlane);
      matrix.elements[3][3] = 1;

      return matrix;
    }
    Matrix4 lookAt(const Vector3 &eye, const Vector3 &target,
                   const Vector3 &up) {
        Vector3 forward = unitVector(target - eye);
        Vector3 right = unitVector(forward * up);
        Vector3 correctedUp = right * forward;

        Matrix4 matrix = identity();

        matrix.elements[0][0] = right.x;
        matrix.elements[0][1] = right.y;
        matrix.elements[0][2] = right.z;
        matrix.elements[0][3] = -1 * dot(right, eye);

        matrix.elements[1][0] = correctedUp.x;
        matrix.elements[1][1] = correctedUp.y;
        matrix.elements[1][2] = correctedUp.z;
        matrix.elements[1][3] = -1 * dot(correctedUp, eye);

        matrix.elements[2][0] = -forward.x;
        matrix.elements[2][1] = -forward.y;
        matrix.elements[2][2] = -forward.z;
        matrix.elements[2][3] = dot(forward, eye);

        return matrix;
    }
}
