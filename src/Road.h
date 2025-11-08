#ifndef ROAD_H
#define ROAD_H

#include <vector>
#include "Vehicle.h"
#include "TrafficLight.h"

class Road {
public:
    int length;

    int lanes;

    std::vector<Vehicle*> vehicles;

    TrafficLight* light;

    int lightPosition;

    Road(int len, int laneCount, TrafficLight* l, int lightPos);

    void addVehicle(Vehicle* v);
    void step();
    void printState();

};


#endif