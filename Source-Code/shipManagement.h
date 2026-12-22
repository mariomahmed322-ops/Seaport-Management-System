#pragma once
#include <string>
#include <iostream>
using namespace std;
class shipManagement
{
private:
    int shipID;
    string shipName;
    string country ;
    double capacity;
    string arrivalTime;
    string departureTime;
    string status;
    bool isInPort;
    static int currentShipsInPort ;
    int numberOfCrewMember;
public:
    shipManagement(int id, string name, string co ,double ca, string arrival, string departure, int numCrew);

    virtual void displayInfo() = 0;
    virtual double calculateFees () =0;

    int getShipID()const;
    string getShipName()const;
    string getCountry ()const;
    double getCapacity()const;
    string getArrivalTime()const;
    string getDepartureTime()const;
    string getStatus()const;
    int getNumberOfCrewMember()const;

    void enterPort();
    void leavePort();
    void updateStatus(string newStatus);
    static int getCurrentShipsInPort();

    virtual ~shipManagement();
};
 