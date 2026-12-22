#include "Receipt.h"
using namespace std;
void Receipt::displayReceipt(Payment &p){
    cout << "\n--- Payment Receipt ---\n";

    cout << "Payment ID: " << p.getPaymentID() << endl;
    cout << "Ship ID: " << p.getShipID() << endl;
    cout << "Amount: " << p.getAmount() << endl;
    cout << "Date: " << p.getDate() << endl;
    cout << "Status: " << p.getStatus() << endl;
}