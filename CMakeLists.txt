cmake_minimum_required(VERSION 3.16)

project(MlEngine LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(matrix_tests
    tests/matrix_tests.cpp
    src/Matrix.cpp
)

target_include_directories(matrix_tests PRIVATE include)