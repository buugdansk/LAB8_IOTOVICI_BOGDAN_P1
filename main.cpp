// Main program file
#include <iostream>
#include <vector>
#include "Vehicle.h"
#include "Bike.h"
#include "Car.h"
#include "Plane.h"
using namespace std;
int main() {
    //start vehicles
    vector<Vehicle*> vehicles;
    vehicles.push_back(new Bike());
    vehicles.push_back(new Car());
    vehicles.push_back(new Plane());
    for (auto v : vehicles) {
        v->start();
    }
    //change speeds
    vehicles[0]->changeSpeed(15);
    vehicles[1]->changeSpeed(-30);
    vehicles[2]->changeSpeed(100);
    //display status
    for (auto v : vehicles) {
        if(v->getIsRunning()) {
            cout << v->getType() << " is running at " << v->getSpeed() << " km/h." << endl;
        } else {
            cout << v->getType() << " is not running." << endl;
        }
    }
    //average speed
    double totalSpeed = 0;
    int runningCount = 0;
    for (auto v : vehicles) {
        if (v->getIsRunning()) {
            totalSpeed += v->getSpeed();
            runningCount++;
        }
    }
    if (runningCount > 0) {
        cout << "Average speed of running vehicles: " << totalSpeed / runningCount << " km/h." << endl;
    } else {
        cout << "No vehicles are currently running." << endl;
    }
}