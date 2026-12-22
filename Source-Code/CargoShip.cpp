#include "CargoShip.h"
#include <iomanip>
using namespace std;

CargoShip::CargoShip(int id, string name, string co,
    double ca, string arrival, string departure,
    int numCrew, double weight, int numContainer)
    : shipManagement(id, name, co, ca, arrival,
        departure, numCrew),
      cargoWeight(weight),
      numberOfContainers(numContainer) {
}

void CargoShip::displayInfo() {

    cout << "-------Cargo Ship--------\n";
    cout << "Ship ID: " << getShipID() << endl;
    cout << "Ship Name: " << getShipName() << endl;
    cout << "Country: " << getCountry() << endl;
    cout << "Capacity: " << getCapacity() << endl;
    cout << "Arrival Time: " << getArrivalTime() << endl;
    cout << "Departure Time: " << getDepartureTime() << endl;
    cout << "Status: " << getStatus() << endl;
    cout << "Cargo Weight: " << cargoWeight << endl;
    cout << "Number Of Containers: " << numberOfContainers << endl;

    cout << fixed << setprecision(2);
    cout << "Fees: " << calculateFees() << " EGP" << endl;
}

double CargoShip::calculateFees() {

    double fees = (cargoWeight * 500) +
                  (numberOfContainers * 1000);

    return fees;
}