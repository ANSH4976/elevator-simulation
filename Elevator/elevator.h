#pragma once

class Elevator {
public:
    int currentFloor;
    int direction; // 1 for up, -1 for down, 0 for idle

    Elevator(int startFloor = 1, int dir = 0);
};
