#pragma once
#include <iostream>
#include <string>
using namespace std;

class Storage
{
private:
    double weight, rate;
    int days;
public:
    Storage(double w, double r, int d);
    double calculateStorageFees();
   
};

