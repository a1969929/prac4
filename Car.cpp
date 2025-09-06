#include "Car.h"

Car::Car(int id) : Vehicle(id) {}

double Car::getParkingDuration() {
  double duration = Vehicle::getParkingDuration();
  return duration * 0.9;
}
