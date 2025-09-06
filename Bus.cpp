#include "Bus.h"

#include <ctime>

Bus::Bus(int id) : Vehicle(id) {}

int Bus::getParkingDuration() {
  int duration = std::time(nullptr) - timeOfEntry;
  return (duration * 3) / 4;
}
