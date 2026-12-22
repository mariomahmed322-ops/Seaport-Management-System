#pragma once
#include <iostream>
#include <string>
using namespace std;

class Cargo
{
private:
    int cargoID, shipID;
    string cargoName, cargoType, status;
    double weight;
public:
    Cargo(int c, int s, string n, string t,string st, double w);
    void displayCargo();
     void updateCargoStatus(string s);
     int getCargoID();
     int getShipID();
     double getWeight();
    
};
