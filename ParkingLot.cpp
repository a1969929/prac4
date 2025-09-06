#include "ParkingLot.h"

#include <ctime>
#include <iostream>

using namespace std;

ParkingLot::ParkingLot(int capacity) {
  maxCapacity = capacity;
  currentCount = 0;
  vehicles = new Vehicle*[capacity];
  for (int i = 0; i < capacity; i++) {
    vehicles[i] = nullptr;
  }
}

ParkingLot::~ParkingLot() {
  for (int i = 0; i < maxCapacity; i++) {
    delete vehicles[i];
  }
  delete[] vehicles;
}

bool ParkingLot::parkVehicle(Vehicle* v) {
  if (currentCount >= maxCapacity) {
    cout << "The lot is full\n";
    return false;
  }

  for (int i = 0; i < maxCapacity; i++) {
    if (vehicles[i] == nullptr) {
      vehicles[i] = v;
      currentCount++;
      return true;
    }
  }

  return false;
}

bool ParkingLot::unparkVehicle(int id) {
  for (int i = 0; i < maxCapacity; i++) {
    if (vehicles[i] != nullptr && vehicles[i]->getID() == id) {
      delete vehicles[i];
      vehicles[i] = nullptr;
      currentCount--;
      return true;
    }
  }

  cout << "Vehicle not in the lot\n";
  return false;
}

int ParkingLot::getCount() { return currentCount; }

int ParkingLot::countOverstayingVehicles(int maxParkingDuration) {
  int count = 0;

  for (int i = 0; i < maxCapacity; i++) {
    if (vehicles[i] != nullptr) {
      double duration = vehicles[i]->getParkingDuration();
      if (duration > maxParkingDuration) {
        count++;
      }
    }
  }

  return count;
}
