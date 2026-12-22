#include "Port.h"

void Port::addBerth(int id, double capacity) {

    for (int i = 0; i < berths.size(); i++) {
        if (berths[i].getBerthID() == id) {
            cout << "Berth ID already exists!\n";
            return;
        }
    }

    berths.push_back(Berth(id, capacity));

    cout << "Berth added successfully!\n";
}

void Port::displayBerths() {

    if (berths.empty()) {
        cout << "No berths available.\n";
        return;
    }

    for (int i = 0; i < berths.size(); i++) {
        berths[i].displayBerth();
    }
}

bool Port::assignShip(int berthID, int shipID,
    double shipCapacity) {

    for (int i = 0; i < berths.size(); i++) {

        if (berths[i].getBerthID() == berthID) {
            return berths[i].assignShip(shipID,
                shipCapacity);
        }
    }

    cout << "Berth not found!\n";
    return false;
}

int Port::releaseBerth(int berthID) {

    for (int i = 0; i < berths.size(); i++) {
        if (berths[i].getBerthID() == berthID) {
            if (!berths[i].getIsOccupied()) {
                berths[i].releaseShip();
                return -1;
            }
            int sid = berths[i].getShipID();
            berths[i].releaseShip();
            return sid;
        }
    }
    cout << "Berth not found!\n";
    return -1;
}

void Port::saveToFile() {

    ofstream file("berths.txt");

    if (!file) {
        cout << "Error opening file!\n";
        return;
    }

    for (int i = 0; i < berths.size(); i++) {
        file << berths[i].getBerthID() << " "
            << berths[i].getMaxShipCapacity() << " "
            << berths[i].getIsOccupied() << " "
            << berths[i].getShipID() << "\n";
    }

    file.close();

    cout << "Berths saved successfully!\n";
}

void Port::loadFromFile() {

    ifstream file("berths.txt");

    if (!file) {
        cout << "File not found!\n";
        return;
    }

    berths.clear();

    int id ,sid ;
    double capacity;
    bool occupied;

    while (file >> id >> capacity >> occupied >> sid) {

        Berth b(id, capacity);

        if (occupied) {
            b.setShip(sid);
            // The ship ID is not stored in this
            // basic file format.
        }

        berths.push_back(b);
    }

    file.close();

    cout << "Berths loaded successfully!\n";
}