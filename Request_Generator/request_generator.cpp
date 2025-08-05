#include "Request_Generator.h"
#include <cstdlib>
#include <ctime>

RequestGenerator::RequestGenerator(int nFloors, int K)
  : nFloors(nFloors), K(K)
{
    std::srand(std::time(nullptr)); // seed once
}

std::vector<Request> RequestGenerator::generate() {
    std::vector<Request> req;
    while (req.size() < K) {
        int from = std::rand() % nFloors + 1;
        int to   = std::rand() % nFloors + 1;

        if (from != to) {
            req.emplace_back(from, to);
        }
    }
    return req;
}
