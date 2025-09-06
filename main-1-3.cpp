#include <unistd.h>  // for sleep

#include <iostream>

#include "Bus.h"
#include "Car.h"
#include "Motorbike.h"
#include "ParkingLot.h"
#include "Vehicle.h"

using namespace std;

int main() {
  ParkingLot lot(10);

  int parked = 0;

  while (parked < 10) {
    cout << "\nEnter vehicle type to park (1 = Car, 2 = Bus, 3 = Motorbike): ";
    int type;
    cin >> type;

    Vehicle* v = nullptr;
    int id = parked + 1;

    if (type == 1 && parked < 5) {
      v = new Car(id);
    } else if (type == 2 && parked >= 5 && parked < 8) {
      v = new Bus(id);
    } else if (type == 3 && parked >= 8 && parked < 10) {
      v = new Motorbike(id);
    } else {
      cout << "Invalid vehicle type or too many of that type.\n";
      continue;
    }

    if (lot.parkVehicle(v)) {
      parked++;
    } else {
      cout << "Lot is full. Cannot park more vehicles.\n";
      delete v;
      break;
    }
  }

  cout << "\nWaiting for 15 seconds to simulate overstaying...\n";
  sleep(15);

  int overstaying = lot.countOverstayingVehicles(15);
  cout << "\nNumber of overstaying vehicles (>15s): " << overstaying << endl;

  return 0;
}
