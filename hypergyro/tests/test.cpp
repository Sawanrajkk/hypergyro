#include <iostream>
#include "hypergyro.hpp"

int main() {

    hypergyro::Vec a = {0.1, 0.2};
    hypergyro::Vec b = {0.05, 0.1};

    auto result = hypergyro::mobius_add(a, b, 1.0);

    std::cout << "Test result: "
              << result[0] << ", "
              << result[1] << std::endl;

    return 0;
}
