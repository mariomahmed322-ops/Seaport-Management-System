#include "shipManagement.h"
using namespace std;
shipManagement::shipManagement
(int id, string name, string co, double ca, string arrival, string departure,int numCrew)
:shipID (id) ,shipName (name),country (co),capacity (ca),arrivalTime (arrival)
,departureTime (departure),isInPort (false),status ("Waiting"),numberOfCrewMember(numCrew){

}


void shipManagement::enterPort(){
    if(!isInPort){
        currentShipsInPort++;
        isInPort = true;
        status = "Docked";
    }
}

void shipManagement::leavePort(){
    if(isInPort){
        currentShipsInPort--;
        isInPort = false;
        status = "Departed";
    }
}

void shipManagement::updateStatus(string newStatus){
    status = newStatus;
}
int shipManagement::getCurrentShipsInPort(){
    return currentShipsInPort;
}

int shipManagement::getShipID() const{
    return shipID;
}
string shipManagement::getShipName() const{
    return shipName;
}
string shipManagement::getCountry() const{
    return country;
}
double shipManagement::getCapacity() const{
    return capacity;
}
string shipManagement::getArrivalTime() const{
    return arrivalTime;
}
string shipManagement::getDepartureTime() const{
    return departureTime;
}
string shipManagement::getStatus() const{
    return status;
}
int shipManagement::getNumberOfCrewMember()const{
    return numberOfCrewMember;
}

int shipManagement:: currentShipsInPort = 0;

shipManagement::~shipManagement(){

}