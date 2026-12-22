#include "Payment.h"


Payment::Payment(int p, int s, double a,string d, string st){
    paymentID = p;
    shipID = s;
    amount = a;
    date = d;
    status = st;
}

double Payment::calculateTotal(double basic) {
        return basic;
    }

    double Payment::calculateTotal(double basic, double storage) {
        return basic + storage;
    }

    double Payment::calculateTotal(double basic, double storage,double service) {
        return basic + storage + service;
    }

    void Payment::displayPayment() {
        cout << "\nTotal Payment: " << amount << endl;
        cout << "Payment Status: " << status << endl;
    }

    void Payment::updatePaymentStatus(string s) {
        status = s;
    }

    double Payment::getAmount() {
        return amount;
    }

    int Payment::getPaymentID() {
        return paymentID;
    }

    int Payment::getShipID() {
        return shipID;
    }

    string Payment::getDate() {
        return date;
    }

    string Payment::getStatus() {
        return status;
    }