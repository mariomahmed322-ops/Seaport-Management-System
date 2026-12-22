#include "PassengerShip.h"
using namespace std;

PassengerShip::PassengerShip(int id, string name,string co, double ca,string arrival, string departure, int numCrew, int numPassenger):
shipManagement(id,name,co,ca,arrival,departure,numCrew),
numberOfPassengers (numPassenger),tripDirection ("Arrival"){

}

void PassengerShip::setTripDirection(string direction){
    if(direction == "Arrival"||direction == "Departure"){
        tripDirection = direction;
    }
}

string PassengerShip::getTripDirection()const{
    return tripDirection;
}
double PassengerShip::calculateFees(){
    return numberOfPassengers*1000;
}
void PassengerShip::displayInfo(){
    cout <<"-------Passenger Ship--------\n";
    cout <<"Ship ID: "<<getShipID() <<endl;
    cout <<"Ship Name: " <<getShipName() <<endl;
    cout <<"Country: " <<getCountry() <<endl;
    cout <<"Capacity: " <<getCapacity() <<endl;
    cout <<"Arrival Time: " <<getArrivalTime() <<endl;
    cout <<"Departure Time:" <<getDepartureTime() <<endl;
    cout <<"Status: " <<getStatus() <<endl;
    cout <<"Trip Direction: " <<getTripDirection() <<endl;
    cout <<"Number Of Passengers: " <<numberOfPassengers <<endl;
    cout <<"Fees: " <<calculateFees() <<"EGP" <<endl;
}