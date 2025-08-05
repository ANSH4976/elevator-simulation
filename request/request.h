#pragma once
#include <string>

class Request {
public:
    int from;
    int to;
    int direction; // +1 for up, –1 for down

    Request(int from, int to);
    void print() const;
};