#include <iostream>

#include "utils.h"
#include "vec3.h"
#include "transformations.hpp"

int main() {
    color c1(0.0, 0.0, 0.0);
    color c2(1.0, 0.5, 0.0);

    g_x = 0;
    g_y = 0;
    std::cout << "gradient_vertical: "
              << gradient_vertical(c1, c2).print() << '\n';

    g_x = WIDTH - 1;
    g_y = HEIGHT - 1;
    std::cout << "gradient_horizontal: "
              << gradient_horizontal(c1, c2).print() << '\n';

    color sample(0.2, 0.4, 0.8);
    std::cout << "invert_color: "
              << invert_color(sample).print() << '\n';

    std::cout << "color2bw: "
              << color2bw(sample).print() << '\n';

    write_image("my_image.ppm");

    return 0;
}