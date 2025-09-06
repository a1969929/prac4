#include "Bus.h"

Bus::Bus(int id) : Vehicle(id) {}

double Bus::getParkingDuration() {
  double duration = Vehicle::getParkingDuration();
  return duration * 0.75;
}
