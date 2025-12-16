#pragma once
#include "Vehicle.h"

class Car : public Vehicle {
public:
    void start() override;
    void changeSpeed(double value) override;
    string getType() override;
};