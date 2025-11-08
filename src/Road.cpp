#include "Road.h"
#include <iostream>

Road::Road(int len, int laneCount, TrafficLight* l, int lightPos) {
    length = len;
    lanes = laneCount;
    light = l;
    this -> lightPosition = lightPos;
}

void Road::addVehicle(Vehicle* v) {
    vehicles.push_back(v);
}

void Road::step() {
    for (auto v :vehicles) {
        if (v-> position <length) {
            bool canMove = true; 

            for (auto other: vehicles) {
                if (other != v && other->position == v-> position+1) {
                    canMove = false;
                    break;
                }
            }

            if (v->position + 1 == lightPosition && !light->green) {
                canMove = false;
            }

            if (canMove) {
                v -> move();
            }
        }
    }
}

void Road::printState() {
    for (auto v : vehicles) {
        std::cout << "Vehicle at position " << v->position << std::endl;
    }

    std::cout << "Traffic light at " << lightPosition
             << ": " << (light->green ? "Green" : "Red") << std::endl;
}