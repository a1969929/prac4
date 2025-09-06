#include "Vehicle.h"

#include <ctime>

Vehicle::Vehicle(int id) : id(id) { timeOfEntry = std::time(nullptr); }

int Vehicle::getID() { return id; }

int Vehicle::getParkingDuration() {
  int duration = std::time(nullptr) - timeOfEntry;
  return duration;
}
