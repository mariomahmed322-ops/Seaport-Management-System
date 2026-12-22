#ifndef BERTH_H
#define BERTH_H

#include <iostream>
using namespace std;

class Berth {
private:
    int berthID;
    double maxShipCapacity;
    bool isOccupied;
    int shipID;

public:
    Berth();
    Berth(int id, double capacity);

    int getBerthID();
    double getMaxShipCapacity();
    bool getIsOccupied();

    int getShipID();
    void setShip(int id);

    bool assignShip(int id, double shipCapacity);
    void releaseShip();
    void displayBerth();
};

#endif