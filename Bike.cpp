#include "Bike.h"
#include <random>
#include <iostream>
using namespace std;
void Bike::start() {
    isRunning = true;

    static random_device rd;
    static mt19937 gen(rd());
    uniform_int_distribution<> dist(10, 50); 

    speed = dist(gen);
    cout << "bike started at " << speed << " km/h." << endl;
}
void Bike::changeSpeed(double value) {
    if (!isRunning) return;
    speed += value;
    if (speed < 0) speed = 0;
}
string Bike::getType() {
    return "bike";
}
