#include "Service.h"
using namespace std;


Service::Service(double f){
     serviceFee = f;
}

double Service::getServiceFee(){
     return serviceFee;
}