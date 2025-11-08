#ifndef VEHICLE_H // assures the header file is only included once
#define VEHICLE_H

class Vehicle {
public:
    int position; // vehicles position on the road

    Vehicle(int pos); // constructor

    void move(); // move vehicle forward func
};

#endif