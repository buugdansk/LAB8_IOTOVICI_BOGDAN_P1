#include "Plane.h"
#include <random>
#include <iostream>
using namespace std;
void Plane::start() {
    isRunning = true;

    static random_device rd;
    static mt19937 gen(rd());
    uniform_int_distribution<> dist(200, 900); 

    speed = dist(gen);
    cout << "Plane started at " << speed << " km/h." << endl;
}
void Plane::changeSpeed(double value) {
    if (!isRunning) return;
    speed += value;
    if (speed < 0) speed = 0;
}
string Plane::getType() {
    return "Plane";
}