#include "Car.h"
#include <random>
#include <iostream>
using namespace std;
void Car::start() {
    isRunning = true;

    static random_device rd;
    static mt19937 gen(rd());
    uniform_int_distribution<> dist(50, 150); 

    speed = dist(gen);
    cout << "car started at " << speed << " km/h." << endl;
}
void Car::changeSpeed(double value) {
    if (!isRunning) return;
    speed += value;
    if (speed < 0) speed = 0;
}
string Car::getType() {
    return "car";
}