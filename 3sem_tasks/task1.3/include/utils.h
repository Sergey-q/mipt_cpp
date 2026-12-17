#pragma once

#include <ostream>
#include <string>

#include "vec3.h"

#ifndef WIDTH
#define WIDTH 480
#endif

#ifndef HEIGHT
#define HEIGHT 320
#endif

using color = vec3;

void write_color(std::ostream& out, const color& pixel_color);
void write_image(const std::string& path);