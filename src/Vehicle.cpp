#include "Vehicle.h"

Vehicle::Vehicle(int pos) {
    position = pos;
}

void Vehicle::move() {
    position += 1; // incease position
}