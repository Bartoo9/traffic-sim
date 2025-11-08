#include <iostream>
#include "Vehicle.h"
#include "TrafficLight.h"
#include "Road.h"

int main() {
    Vehicle car1(0);
    Vehicle car2(0); 
    TrafficLight light(true);
    Road road(10, 1, &light, 5);

    int totalSteps = 10;

    std::cout << "Sim start.." << std::endl;

    for (int t=0; t<totalSteps;t++) { // initialization; condition; update 

        std::cout << "Time step: " << t+1 << std::endl;

        // add cars at differen timesteps
        if (t == 0) {
            road.addVehicle(&car1);
        }

        if (t == 3) {
            road.addVehicle(&car2);
        }

        road.step();

        if ((t+1)%3 == 0) {
            light.toggle();
        }

        road.printState(); 
        std::cout << "--------------" << std::endl;

    } 


    return 0;
}