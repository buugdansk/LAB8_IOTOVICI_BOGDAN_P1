#pragma once
#include "Vehicle.h"

class Bike : public Vehicle {
public:
    void start() override;
    void changeSpeed(double value) override;
    string getType() override;
};