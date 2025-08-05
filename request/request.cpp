#include "request.h"
#include <iostream>

Request::Request(int f, int t)
  : from(f), to(t), direction(f < t ? 1 : (f > t ? -1 : 0))
{}

void Request::print() const {
    std::cout << "From " << from
              << " to " << to
              << " (" << (direction > 0 ? "up" : "down") << ")\n";
}
