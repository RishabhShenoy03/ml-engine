#include "Matrix.hpp"
#include <stdexcept>

Matrix::Matrix(std::size_t rows, std::size_t cols):
    rows_{rows},
    cols_{cols},
    data_(rows * cols, 0.0) {}

std::size_t Matrix::getrows() {
    return rows_;
}

std::size_t Matrix::getcols() {
    return cols_;
}

double& Matrix::operator()(std::size_t row, std::size_t col) {
    if (row < rows_ && col < cols_) {
        return data_[row * cols_ + col];
    }
    else {
        throw std::out_of_range("Invalid access");
    }
}

Matrix::Matrix(std::initializer_list<std::initializer_list<double>> values) {
    if (values.size() == 0) {
        throw std::invalid_argument("Cannot initialize an empty matrix");
    }
    rows_ = values.size();
    cols_ = values.begin()->size();
    
    for (const auto& row : values) {
        if (row.size() != cols_) {
            throw std::invalid_argument("Wrong column count for this row");
        }

        for (const double value : row) {
            data_.push_back(value);
        }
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

Matrix Matrix::operator+(const Matrix& other) const {
    if (this->rows_ != other.rows_ || this->cols_ != other.cols_) {
        throw std::invalid_argument("Wrong dimensions for addition");
    }

    Matrix c(this->rows_, this->cols_);
    for (std::size_t i{}; i < this->rows_; ++i) {
        for (std::size_t j{}; j < this->cols_; ++j) {
            c(i, j) = (*this)(i, j) + other(i, j);
        }
    }
    return c;
}

Matrix& Matrix::operator+=(const Matrix& other) {
    if (this->rows_ != other.rows_ || this->cols_ != other.cols_) {
        throw std::invalid_argument("Wrong dimensions for addition");
    }

    for (std::size_t i{}; i < this->rows_; ++i) {
        for (std::size_t j{}; j < this->cols_; ++j) {
            (*this)(i, j) += other(i, j);
        }
    }
    return *this;
}

Matrix Matrix::operator*(const Matrix& other) const {
    if (cols_ != other.rows_) {
        throw std::invalid_argument("Cannot be multiplied");
    }
    Matrix c(rows_, other.cols_);
    for (std::size_t i{}; i < rows_; ++i) {
        for (std::size_t j{}; j < other.cols_; ++j) {
            for (std::size_t k{}; k < cols_; ++k) {
                c(i, j) += (*this)(i, k) * other(k, j);
            }
        }
    }
    return c;
}

Matrix& Matrix::operator*=(const Matrix& other) {
    if (cols_ != other.rows_) {
        throw std::invalid_argument("Cannot be multiplied");
    }
    Matrix c = *this * other;

    *this = std::move(c);
    return *this;
}

