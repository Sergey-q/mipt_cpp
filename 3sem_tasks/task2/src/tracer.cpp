#include "tracer.h"

#include <iomanip>
#include <iostream>
#include <sstream>

int Tracer::depth_ = 0;

Tracer::Tracer(const std::string& name)
    : name_(name), start_(std::chrono::steady_clock::now()) {
    std::cout << std::string(2 * depth_, ' ') << "→ " << name_ << '\n';
    ++depth_;
}

Tracer::~Tracer() {
    --depth_;

    auto elapsed = std::chrono::duration<double, std::milli>(
        std::chrono::steady_clock::now() - start_
    ).count();

    std::ostringstream oss;
    oss << std::fixed << std::setprecision(3) << elapsed;

    std::cout << std::string(2 * depth_, ' ') << "← " << name_
              << " (" << oss.str() << " ms)" << '\n';
}