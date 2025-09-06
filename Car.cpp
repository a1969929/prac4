#include "Car.h"

#include <ctime>

Car::Car(int id) : Vehicle(id) {}

int Car::getParkingDuration() {
  int duration = std::time(nullptr) - timeOfEntry;
  return (duration * 9) / 10;
}
