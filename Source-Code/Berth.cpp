#include "Berth.h"

Berth::Berth() {
    berthID = 0;
    maxShipCapacity = 0;
    isOccupied = false;
    shipID = -1;
}

Berth::Berth(int id, double capacity) {
    berthID = id;
    maxShipCapacity = capacity;
    isOccupied = false;
    shipID = -1;
}

int Berth::getBerthID() {
    return berthID;
}

double Berth::getMaxShipCapacity() {
    return maxShipCapacity;
}

bool Berth::getIsOccupied() {
    return isOccupied;
}

bool Berth::assignShip(int id, double shipCapacity) {

    if (isOccupied) {
        cout << "Berth is already occupied!\n";
        return false;
    }

    if (shipCapacity > maxShipCapacity) {
        cout << "Ship exceeds berth capacity!\n";
        return false;
    }

    shipID = id;
    isOccupied = true;

    cout << "Ship assigned successfully!\n";
    return true;
}

void Berth::releaseShip() {

    if (!isOccupied) {
        cout << "Berth is already empty!\n";
        return;
    }

    shipID = -1;
    isOccupied = false;

    cout << "Berth released successfully!\n";
}
int Berth::getShipID() {
    return shipID;
}
void Berth::setShip(int id) {
    shipID = id; isOccupied = true;
}

void Berth::displayBerth() {

    cout << "\nBerth ID: " << berthID;
    cout << "\nMaximum Capacity: " << maxShipCapacity;
    cout << "\nStatus: "
        << (isOccupied ? "Occupied" : "Available");

    if (isOccupied) {
        cout << "\nShip ID: " << shipID;
    }

    cout << "\n----------------------\n";
}
