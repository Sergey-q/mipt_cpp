#include <iostream>
#include "math_utils.h"

int main() {
    int a = 7, b = 3;

    std::cout << "a + b = " << math_utils::add(a, b) << '\n';
    std::cout << "a * b = " << math_utils::multiply(a, b) << '\n';
    std::cout << "avg   = " << math_utils::average(a, b) << '\n';

    return 0;
}