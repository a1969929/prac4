#include <iostream>

#include "Bus.h"
#include "Car.h"
#include "Motorbike.h"
#include "ParkingLot.h"
#include "Vehicle.h"

using namespace std;

int main() {
  ParkingLot lot(10);
  int choice;

  while (true) {
    cout << "\n--- Parking Lot Menu ---\n";
    cout << "1. Park Vehicle\n";
    cout << "2. Unpark Vehicle\n";
    cout << "3. Show Count\n";
    cout << "4. Exit\n";
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
      if (lot.getCount() >= 10) {
        cout << "Lot is full!\n";
        continue;
      }

      int id, type;
      cout << "Enter vehicle ID: ";
      cin >> id;
      cout << "Enter type (1 = Car, 2 = Bus, 3 = Motorbike): ";
      cin >> type;

      Vehicle* v = nullptr;
      if (type == 1)
        v = new Car(id);
      else if (type == 2)
        v = new Bus(id);
      else if (type == 3)
        v = new Motorbike(id);
      else {
        cout << "Invalid type.\n";
        continue;
      }

      lot.parkVehicle(v);
    }

    else if (choice == 2) {
      int id;
      cout << "Enter vehicle ID to unpark: ";
      cin >> id;
      lot.unparkVehicle(id);
    }

    else if (choice == 3) {
      cout << "Current vehicles in lot: " << lot.getCount() << "/10\n";
    }

    else if (choice == 4) {
      break;
    }

    else {
      cout << "Invalid choice.\n";
    }
  }

  return 0;
}
