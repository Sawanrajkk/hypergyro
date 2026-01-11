cmake_minimum_required(VERSION 3.15)
project(hypergyro)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Include header directory (quoted because path has spaces)
include_directories("${CMAKE_CURRENT_SOURCE_DIR}/include")

# Library source files
add_library(hypergyro STATIC
    src/hypergyro.cpp
)

# Make sure library sees headers
target_include_directories(hypergyro PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include")

# Python bindings
find_package(pybind11 REQUIRED)
pybind11_add_module(hypergyro_python python/bindings.cpp)
target_link_libraries(hypergyro_python PRIVATE hypergyro)

# Test executable
add_executable(test_hypergyro tests/test.cpp)
target_link_libraries(test_hypergyro PRIVATE hypergyro)
target_include_directories(test_hypergyro PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include")
