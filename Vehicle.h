#ifndef VEHICLE_H
#define VEHICLE_H

#include <ctime>

class Vehicle {
protected:
    int id;
    std::time_t timeOfEntry;

public:
    Vehicle(int id);
    int getID();
    virtual int getParkingDuration(); // virtual, overridden in derived classes
    virtual ~Vehicle() {}
};

#endif
