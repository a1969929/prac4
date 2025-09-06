#include "Vehicle.h"

Vehicle::Vehicle(int id) {
  ID = id;
  timeOfEntry = time(0);
}

int Vehicle::getID() { return ID; }

double Vehicle::getParkingDuration() {
  time_t now = time(0);
  return difftime(now, timeOfEntry);
}

Vehicle::~Vehicle() {}
