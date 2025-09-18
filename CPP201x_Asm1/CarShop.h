#pragma once
#include "Vehicle.h"

class CarShop
{
private:
    const int MAX_COUNT = 100; // s? l??ng xe t?i ?a
    Vehicle** listCar;         // m?ng con tr? l?u các xe
    int countCar;              // s? l??ng xe hi?n có

public:
    CarShop();
    ~CarShop();

    // Menu chính
    void MainMenu();
    void menuMH2();
    void menuMH3();

    // Input
    void InputCar();
    void updateCarInfor();
    void saleCar();

    // Search
    int searchBySeries();

    // Output
    void outputCarBySeries();
    void outputSoldCar();
    void outputCarInShowRoom();

    // Add car vào list
    void addVehicle(Vehicle* veh);
};
