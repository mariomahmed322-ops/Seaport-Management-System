#include "Cargo.h"
using namespace std;

Cargo::Cargo(int c, int s, string n, string t, string st, double w){
    cargoID = c;
    shipID = s;
    cargoName = n;
    cargoType = t;
    status = st;
    weight = w;
}

void Cargo::displayCargo(){
    cout << "\n--- Cargo Information ---\n";
    cout << "Cargo ID: " << cargoID << endl;
    cout << "Ship ID: " << shipID << endl;
    cout << "Name: " << cargoName << endl;
    cout << "Type: " << cargoType << endl;
    cout << "Status: " << status << endl;
    cout << "Weight: " << weight << endl;
}

void Cargo::updateCargoStatus(string s){
    status = s;
}
int Cargo::getCargoID() {
    return cargoID;
}
int Cargo::getShipID() {
    return shipID;
}

double Cargo::getWeight() {
    return weight;
}