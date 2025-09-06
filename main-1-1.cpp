#include <iostream>

#include "Bus.h"
#include "Car.h"
#include "Motorbike.h"
#include "Vehicle.h"

using namespace std;

int main() {
  int num;
  cout << "How many vehicles to park (max 10)? ";
  cin >> num;

  if (num > 10) num = 10;

  Vehicle* vehicles[10];

  for (int i = 0; i < num; i++) {
    int id, type;
    cout << "\nVehicle #" << (i + 1) << ":\n";
    cout << "Enter ID: ";
    cin >> id;
    cout << "Enter type (1 = Car, 2 = Bus, 3 = Motorbike): ";
    cin >> type;

    if (type == 1) {
      vehicles[i] = new Car(id);
    } else if (type == 2) {
      vehicles[i] = new Bus(id);
    } else if (type == 3) {
      vehicles[i] = new Motorbike(id);
    } else {
      cout << "Invalid type. Skipping...\n";
      vehicles[i] = nullptr;
    }
  }

  cout << "\n--- Parking Durations ---\n";
  for (int i = 0; i < num; i++) {
    if (vehicles[i] != nullptr) {
      cout << "Vehicle ID: " << vehicles[i]->getID()
           << " | Duration: " << vehicles[i]->getParkingDuration()
           << " seconds\n";
    }
  }

  for (int i = 0; i < num; i++) {
    delete vehicles[i];
  }

  return 0;
}
