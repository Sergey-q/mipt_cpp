#pragma once

#include "utils.h"

extern int g_x;
extern int g_y;

color gradient_vertical(const color& color_start, const color& color_end);
color gradient_horizontal(const color& color_start, const color& color_end);
color invert_color(const color& c);
color color2bw(const color& c);