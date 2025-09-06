#ifndef VEHICLE_H
#define VEHICLE_H

#include <ctime>

class Vehicle {
 protected:
  time_t timeOfEntry;
  int ID;

 public:
  Vehicle(int id);
  int getID();
  virtual double getParkingDuration();
  virtual ~Vehicle();
};

#endif
