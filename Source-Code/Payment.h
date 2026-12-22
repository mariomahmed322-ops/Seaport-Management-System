#pragma once
#include <iostream>
#include <string>
#include "Storage.h"
using namespace std;

class Payment
{
private:
    int paymentID, shipID;
    double amount;
    string date, status;
public:
    Payment(int p, int s, double a,string d, string st);
    double calculateTotal(double basic) ;
    double calculateTotal(double basic, double storage) ;
    double calculateTotal(double basic, double storage, double service);
    void displayPayment();
    void updatePaymentStatus(string s);
    double getAmount();
    int getPaymentID();
    int getShipID();
    string getDate();
    string getStatus();
};

