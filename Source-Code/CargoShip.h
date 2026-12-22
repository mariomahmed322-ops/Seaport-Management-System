#pragma once 
#include "shipManagement.h"
class CargoShip :public shipManagement
{
private:
    double cargoWeight;
    int numberOfContainers;
public:
    CargoShip(int id, string name, string co ,double ca, string arrival, string departure,int numCrew, double weight,int numContainer);
    void displayInfo ()override;
    double calculateFees () override;
    
};
