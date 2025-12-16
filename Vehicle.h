#pragma once
#include <string>
#include <iostream>

using namespace std;

class Vehicle {
protected:
    double speed;
    bool isRunning;

public:
    Vehicle();
    virtual ~Vehicle();

    // Pure virtual methods (must be implemented by derived classes)
    virtual void start() = 0;
    virtual void changeSpeed(double value) = 0;
    virtual string getType() = 0;

    double getSpeed();
    bool getIsRunning();
};