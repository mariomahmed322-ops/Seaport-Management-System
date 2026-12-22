#include "Storage.h"
using namespace std;


Storage::Storage(double w, double r, int d){
    weight = w;
    rate = r;
    days = d;
}

 double Storage::calculateStorageFees() {
    return weight * rate * days;
}