#include "Motorbike.h"

Motorbike::Motorbike(int id) : Vehicle(id) {}

double Motorbike::getParkingDuration() {
  double duration = Vehicle::getParkingDuration();
  return duration * 0.85;
}
