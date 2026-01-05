#ifndef CAR_H
#define CAR_H

struct Car {
    int id;
    char brand[20];
    char model[20];
    int year;
    float price;
};

void addCar();
void viewCars();
void searchCar();
void deleteCar();

#endif
