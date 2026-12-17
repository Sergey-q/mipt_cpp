#include "utils.h"
#include "transformations.hpp"

#include <fstream>
#include <iostream>

void write_color(std::ostream& out, const color& pixel_color) {
    auto r = pixel_color.x();
    auto g = pixel_color.y();
    auto b = pixel_color.z();

    int ir = int(255.999 * r);
    int ig = int(255.999 * g);
    int ib = int(255.999 * b);

    out << ir << ' ' << ig << ' ' << ib << '\n';
}

void write_image(const std::string& path) {
    std::ofstream os(path);

    if (!os) {
        std::cerr << "Failed to open " << path << '\n';
        return;
    }

    os << "P3\n" << WIDTH << ' ' << HEIGHT << "\n255\n";

    color start(0.0, 0.0, 0.0);
    color end(1.0, 1.0, 0.0);

    for (int j = 0; j < HEIGHT; j++) {
        std::clog << "\rScanlines remaining: " << (HEIGHT - j) << ' ' << std::flush;

        for (int i = 0; i < WIDTH; i++) {
            g_x = i;
            g_y = j;

            // вертикальный градиент
            color pixel = gradient_vertical(start, end);

            // в левой половине — инверсия, в правой — ч/б
            if (i < WIDTH / 2) {
                pixel = invert_color(pixel);
            } else {
                pixel = color2bw(pixel);
            }

            write_color(os, pixel);
        }
    }

    std::clog << "\rDone.                 \n";
}