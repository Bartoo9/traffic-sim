#ifndef TRAFFICLIGHT_H
#define TRAFFICLIGHT_H

class TrafficLight {
public:
    bool green;

    TrafficLight(bool initial);
    
    void toggle();
};

#endif