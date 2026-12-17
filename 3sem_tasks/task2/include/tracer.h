#pragma once

#include <chrono>
#include <string>

class Tracer {
public:
    explicit Tracer(const std::string& name);
    ~Tracer();

private:
    std::string name_;
    std::chrono::steady_clock::time_point start_;
    static int depth_;
};