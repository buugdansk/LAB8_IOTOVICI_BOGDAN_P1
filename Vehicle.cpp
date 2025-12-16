#include "Vehicle.h"

Vehicle::Vehicle() {
    speed = 0;
    isRunning = false;
}

Vehicle::~Vehicle() {
    
}

double Vehicle::getSpeed() {
    return speed;
}

bool Vehicle::getIsRunning() {
    return isRunning;
}