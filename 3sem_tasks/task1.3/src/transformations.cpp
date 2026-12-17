#include "transformations.hpp"
#include "utils.h"

#include <algorithm>

int g_x = 0;
int g_y = 0;

static color lerp_color(const color& start, const color& end, double t) {
    t = std::clamp(t, 0.0, 1.0);
    return color(
        start.x() + (end.x() - start.x()) * t,
        start.y() + (end.y() - start.y()) * t,
        start.z() + (end.z() - start.z()) * t
    );
}

color gradient_vertical(const color& color_start, const color& color_end) {
    double t = (HEIGHT > 1)
        ? static_cast<double>(g_y) / (HEIGHT - 1)
        : 0.0;
    return lerp_color(color_start, color_end, t);
}

color gradient_horizontal(const color& color_start, const color& color_end) {
    double t = (WIDTH > 1)
        ? static_cast<double>(g_x) / (WIDTH - 1)
        : 0.0;
    return lerp_color(color_start, color_end, t);
}

color invert_color(const color& c) {
    return color(1.0 - c.x(), 1.0 - c.y(), 1.0 - c.z());
}

color color2bw(const color& c) {
    // стандартная яркость (luminance) для перевода в ч/б
    double luma = 0.2126 * c.x() + 0.7152 * c.y() + 0.0722 * c.z();
    return color(luma, luma, luma);
}