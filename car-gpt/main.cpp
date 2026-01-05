#include <iostream>
#include "admin.h"
#include "car.h"
#include "utils.h"

using namespace std;

int main() {
    int choice;

    if (!adminLogin()) {
        cout << "Invalid login\n";
        return 0;
    }

    do {
        menu();
        cin >> choice;

        switch (choice) {
        case 1:
            addCar();
            break;
        case 2:
            viewCars();
            break;
        case 3:
            searchCar();
            break;
        case 4:
            deleteCar();
            break;
        case 5:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid option\n";
        }
    } while (choice != 5);

    return 0;
}
