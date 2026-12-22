#pragma once 
#include "shipManagement.h"
class OilTanker :public shipManagement
{
private:
    double oilCapacity;
    string oilType;
public:
    OilTanker(int id, string name, string co ,double ca, string arrival, string departure,int numCrew, double oil,string otype);
    void displayInfo ()override;
    double calculateFees () override;
    
};
