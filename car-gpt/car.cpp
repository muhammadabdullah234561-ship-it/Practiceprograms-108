#include <iostream>
#include <fstream>
#include "car.h"

using namespace std;

void addCar() {
    Car c;
    ofstream file("cars.csv", ios::app);

    if (!file) {
        cout << "File error\n";
        return;
    }

    cout << "Enter Car ID: ";
    cin >> c.id;
    cout << "Brand: ";
    cin >> c.brand;
    cout << "Model: ";
    cin >> c.model;
    cout << "Year: ";
    cin >> c.year;
    cout << "Price: ";
    cin >> c.price;

    file << c.id << "," << c.brand << "," << c.model << ","
         << c.year << "," << c.price << endl;

    file.close();
    cout << "Car added successfully!\n";
}

void viewCars() {
    ifstream file("cars.csv");
    string line;

    if (!file) {
        cout << "No cars file found\n";
        return;
    }

    cout << "\n--- CAR LIST ---\n";
    while (getline(file, line)) {
        cout << line << endl;
    }
}

void searchCar() {
    ifstream file("cars.csv");
    int id, fid;
    string brand, model;
    int year;
    float price;
    char comma;

    cout << "Enter Car ID to search: ";
    cin >> id;

    while (file >> fid >> comma >> brand >> comma >> model >> comma >> year >> comma >> price) {
        if (fid == id) {
            cout << "Car Found: "
                 << fid << " " << brand << " " << model << " "
                 << year << " " << price << endl;
            return;
        }
    }

    cout << "Car not found\n";
}

void deleteCar() {
    ifstream file("cars.csv");
    ofstream temp("temp.csv");
    int id, fid;
    string line;

    cout << "Enter Car ID to delete: ";
    cin >> id;

    while (getline(file, line)) {
        fid = stoi(line.substr(0, line.find(',')));
        if (fid != id)
            temp << line << endl;
    }

    file.close();
    temp.close();

    remove("cars.csv");
    rename("temp.csv", "cars.csv");

    cout << "Car deleted (if existed)\n";
}