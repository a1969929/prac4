#include "Motorbike.h"

#include <ctime>

Motorbike::Motorbike(int id) : Vehicle(id) {}

int Motorbike::getParkingDuration() {
  int duration = std::time(nullptr) - timeOfEntry;
  return (duration * 17) / 20;
}
