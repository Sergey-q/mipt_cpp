#include "vec3.h"

#include <cmath>
#include <sstream>

vec3::vec3() : e{0.0, 0.0, 0.0} {}

vec3::vec3(double x, double y, double z) : e{x, y, z} {}

double vec3::x() const { return e[0]; }
double vec3::y() const { return e[1]; }
double vec3::z() const { return e[2]; }

double vec3::get(int idx) const {
    return e[idx];
}

vec3& vec3::add(const vec3& other) {
    e[0] += other.e[0];
    e[1] += other.e[1];
    e[2] += other.e[2];
    return *this;
}

vec3& vec3::sub(const vec3& other) {
    e[0] -= other.e[0];
    e[1] -= other.e[1];
    e[2] -= other.e[2];
    return *this;
}

vec3& vec3::scale(double s) {
    e[0] *= s;
    e[1] *= s;
    e[2] *= s;
    return *this;
}

double vec3::dot(const vec3& other) const {
    return e[0] * other.e[0]
         + e[1] * other.e[1]
         + e[2] * other.e[2];
}

vec3 vec3::cross(const vec3& other) const {
    return vec3(
        e[1] * other.e[2] - e[2] * other.e[1],
        e[2] * other.e[0] - e[0] * other.e[2],
        e[0] * other.e[1] - e[1] * other.e[0]
    );
}

std::string vec3::print() const {
    std::ostringstream oss;
    oss << e[0] << ' ' << e[1] << ' ' << e[2];
    return oss.str();
}

double vec3::length_squared() const {
    return e[0] * e[0] + e[1] * e[1] + e[2] * e[2];
}

double vec3::length() const {
    return std::sqrt(length_squared());
}