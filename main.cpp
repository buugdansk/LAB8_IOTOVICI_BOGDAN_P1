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
    for (int i = 0; i < vehicles.size(); i++) {
        vehicles[i]->start();
    }
    //change speeds
    vehicles[0]->changeSpeed(15);
    vehicles[1]->changeSpeed(-30);
    vehicles[2]->changeSpeed(100);
    //display status
    for (int i = 0; i < vehicles.size(); i++) {
        if(vehicles[i]->getIsRunning()) {
            cout << vehicles[i]->getType() << " " << vehicles[i]->getSpeed() << " km/h." << endl;
        } else {
            cout << vehicles[i]->getType() << " is not running." << endl;
        }
    }
    //average speed
    double totalSpeed = 0;
    int runningCount = 0;
    for (int i = 0; i < vehicles.size(); i++) {
        if (vehicles[i]->getIsRunning()) {
            totalSpeed += vehicles[i]->getSpeed();
            runningCount++;
        }
    }
    if (runningCount > 0) {
        cout << "average speed of running vehicles: " << totalSpeed / runningCount << " km/h." << endl;
    } else {
        cout << "no running vehicles." << endl;
    }
    return 0;
}