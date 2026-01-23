#pragma once
#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include "car.h"
#include "Costumer.h"


class ManageSystem {
private:
    vector<car> cars;
    vector<costumer> costumers;

public:
    ManageSystem(); 
    void System();
    void addCar();
    void showCars();
    void rentCar();
    void showRentedCars();
};

