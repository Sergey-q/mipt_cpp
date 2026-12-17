#pragma once

#include <string>

class vec3 {
public:
    vec3();
    vec3(double x, double y, double z);

    double x() const;
    double y() const;
    double z() const;
    double get(int idx) const;

    vec3& add(const vec3& other);
    vec3& sub(const vec3& other);
    vec3& scale(double s);

    double dot(const vec3& other) const;
    vec3 cross(const vec3& other) const;

    std::string print() const;
    double length() const;
    double length_squared() const;

private:
    double e[3];
};