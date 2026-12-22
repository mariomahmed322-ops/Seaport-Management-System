#pragma once
#include <iostream>
#include <string>
using namespace std;

class Service
{
private:
     double serviceFee;
public:
    Service(double f);
    double getServiceFee();
};

