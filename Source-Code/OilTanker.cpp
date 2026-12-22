#include "OilTanker.h"
using namespace std;

OilTanker::OilTanker(int id,string name,string co, double ca,string arrival,string departure, int numCrew, double oil, string otype):
shipManagement(id,name,co,ca,arrival,departure,numCrew),oilCapacity (oil), oilType (otype){

}
double OilTanker::calculateFees(){
    return oilCapacity *1200;
}
void OilTanker::displayInfo(){
    cout <<"-------Oil Tanker--------\n";
    cout <<"Ship ID: "<<getShipID() <<endl;
    cout <<"Ship Name: " <<getShipName() <<endl;
    cout <<"Country: " <<getCountry() <<endl;
    cout <<"Capacity: " <<getCapacity() <<endl;
    cout <<"Arrival Time: " <<getArrivalTime() <<endl;
    cout <<"Departure Time:" <<getDepartureTime() <<endl;
    cout <<"Status: " <<getStatus() <<endl;
    cout <<"Oil Capacity: "<<oilCapacity <<endl;
    cout <<"Oil Type: " <<oilType <<endl;
    cout <<"Fees: " <<calculateFees() <<"EGP" <<endl;
}