#include <Matrix.hpp>

Matrix::Matrix(std::size_t rows, std::size_t cols):
    rows_{rows},
    cols_{cols},
    data_(rows * cols, 0.0) {}

double& Matrix::operator()(std::size_t row, std::size_t col) {
    if (row < rows_ && col < cols_) {
        return data_[row * cols_ + col];
    }
    else {
        throw std::out_of_range("Invalid access");
    }
}

const double& Matrix::operator()(std::size_t row, std::size_t col) const {
    if (row < rows_ && col < cols_) {
        return data_[row * cols_ + col];
    }
    else {
        throw std::out_of_range("Invalid access");
    }
}