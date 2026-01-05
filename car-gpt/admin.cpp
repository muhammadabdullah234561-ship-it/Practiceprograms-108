#include <iostream>
#include <fstream>
#include "admin.h"

using namespace std;

bool adminLogin() {
    string user, pass;
    string fuser, fpass;

    cout << "Enter Username: ";
    cin >> user;
    cout << "Enter Password: ";
    cin >> pass;

    ifstream file("admin.csv");

    if (!file) {
        cout << "Error: admin.csv not found\n";
        return false;
    }

    while (getline(file, fuser, ',')) {
        getline(file, fpass);
        if (user == fuser && pass == fpass) {
            return true;
        }
    }

    return false;
}
