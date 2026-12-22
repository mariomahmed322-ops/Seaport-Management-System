#ifndef PORT_H
#define PORT_H

#include "Berth.h"
#include <vector>
#include <fstream>
using namespace std;

class Port {
private:
    vector<Berth> berths;

public:
    void addBerth(int id, double capacity);
    void displayBerths();

    bool assignShip(int berthID, int shipID,
        double shipCapacity);

    int releaseBerth(int berthID);

    void saveToFile();
    void loadFromFile();
};

#endif
