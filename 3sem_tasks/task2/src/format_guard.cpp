#include "format_guard.h"

FormatGuard::FormatGuard(std::ostream& os, int precision)
    : os_(os),
      old_flags_(os.flags()),
      old_precision_(os.precision()) {
    os_.setf(std::ios::fixed, std::ios::floatfield);
    os_.precision(precision);
}

FormatGuard::~FormatGuard() {
    os_.flags(old_flags_);
    os_.precision(old_precision_);
}