#pragma once
#include "Vehicle.h"

class Plane : public Vehicle {
public:
    void start() override;
    void changeSpeed(double value) override;
    string getType() override;
};