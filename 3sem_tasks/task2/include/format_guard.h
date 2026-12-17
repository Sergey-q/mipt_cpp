#pragma once

#include <ios>
#include <ostream>

class FormatGuard {
public:
    FormatGuard(std::ostream& os, int precision);
    ~FormatGuard();

    FormatGuard(const FormatGuard&) = delete;
    FormatGuard& operator=(const FormatGuard&) = delete;

private:
    std::ostream& os_;
    std::ios_base::fmtflags old_flags_;
    std::streamsize old_precision_;
};