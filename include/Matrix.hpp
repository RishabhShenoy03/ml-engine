#pragma once
#include <cstddef>
#include <vector>
#include <stdexcept>

class Matrix {
private:
    std::size_t rows_;
    std::size_t cols_;
    std::vector<double> data_;

public:
    Matrix(std::size_t rows, std::size_t cols);

    double& operator()(std::size_t row, std::size_t col);



};