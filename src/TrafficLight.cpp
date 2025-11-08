#include "TrafficLight.h"

TrafficLight::TrafficLight(bool initial) {
    green = initial;    
}

void TrafficLight::toggle() {
    green = !green;
}