#pragma once 
#include "shipManagement.h"
class PassengerShip :public shipManagement
{
private:
    int numberOfPassengers;
    string tripDirection;
public:
    PassengerShip(int id, string name, string co ,double ca, string arrival, string departure,int numCrew, int numPassenger);
    void displayInfo ()override;
    double calculateFees () override;
    void setTripDirection(string direction);
    string getTripDirection() const;

};
