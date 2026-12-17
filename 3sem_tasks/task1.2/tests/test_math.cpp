#include <cassert>
#include <iostream>
#include "math_utils.h"

int main() {
    assert(math_utils::add(2, 3) == 5);
    assert(math_utils::multiply(4, 5) == 20);
    assert(math_utils::average(0, 10) == 5.0);

    std::cout << "All tests passed!\n";
    return 0;
}