#pragma once

#include <vector>
#include "request/request.h"

class RequestGenerator {
    int nFloors;
    int K;

public:
    RequestGenerator(int nFloors, int K);
    std::vector<Request> generate();
};
