#include <iostream>
#include <vector>
#include "CargoShip.h"
#include "PassengerShip.h"
#include "OilTanker.h"
#include "Port.h"
#include "Cargo.h"
#include "Storage.h"
#include "Service.h"
#include "Payment.h"
#include "Employee.h"
#include "Manager.h"
#include "DockWorker.h"
#include "SecurityOfficer.h"
using namespace std;

vector<CargoShip> cargoShips;
vector<PassengerShip> passengerShips;
vector<OilTanker> oilTankers;
vector<Cargo> cargos;
vector<Payment> payments;
vector<Employee*> employees;
Port port;

// 1. Ship Management
void shipMenu() {
    int choice;

    do {
        cout << "\n1 Add Cargo Ship\n2 Add Passenger Ship\n3 Add Oil Tanker\n4 Display Ships\n0 Back\n";
        cin >> choice;

        if (choice == 1) {
            int id, crew, containers;
            string name, country, arrival, departure;
            double capacity, weight;

            cout << "ID, Name, Country, Capacity, Arrival, Departure, Crew, Weight, Containers:\n";
            cin >> id >> name >> country >> capacity >> arrival >> departure >> crew >> weight >> containers;

            cargoShips.emplace_back(id, name, country, capacity, arrival, departure, crew, weight, containers);
        }

        else if (choice == 2) {
            int id, crew, passengers;
            string name, country, arrival, departure;
            double capacity;

            cout << "ID, Name, Country, Capacity, Arrival, Departure, Crew, Passengers:\n";
            cin >> id >> name >> country >> capacity >> arrival >> departure >> crew >> passengers;

            passengerShips.emplace_back(id, name, country, capacity, arrival, departure, crew, passengers);
        }

        else if (choice == 3) {
            int id, crew;
            string name, country, arrival, departure, type;
            double capacity, oil;

            cout << "ID, Name, Country, Capacity, Arrival, Departure, Crew, Oil Capacity, Oil Type:\n";
            cin >> id >> name >> country >> capacity >> arrival >> departure >> crew >> oil >> type;

            oilTankers.emplace_back(id, name, country, capacity, arrival, departure, crew, oil, type);
        }

        else if (choice == 4) {
            for (auto& s : cargoShips) s.displayInfo();
            for (auto& s : passengerShips) s.displayInfo();
            for (auto& s : oilTankers) s.displayInfo();
        }

    } while (choice != 0);
}

// 2. Port Management
void portMenu() {
    int choice;

    do {
        cout << "\n1 Add Berth\n2 Display Berths\n3 Assign Ship\n4 Release Ship\n0 Back\n";
        cin >> choice;

        if (choice == 1) {
            int id;
            double capacity;
            cout << "Berth ID and Capacity: ";
            cin >> id >> capacity;
            port.addBerth(id, capacity);
        }

        else if (choice == 2) {
            port.displayBerths();
        }

        else if (choice == 3) {
            int berthID, shipID;
            double capacity;
            cout << "Berth ID, Ship ID and Ship Capacity: ";
            cin >> berthID >> shipID >> capacity;

            if (port.assignShip(berthID, shipID, capacity)) {
                for (auto& s : cargoShips)
                    if (s.getShipID() == shipID) s.enterPort();

                for (auto& s : passengerShips)
                    if (s.getShipID() == shipID) s.enterPort();

                for (auto& s : oilTankers)
                    if (s.getShipID() == shipID) s.enterPort();

                cout << "Ship assigned successfully.\n";
            }
            else cout << "Assignment failed.\n";
        }

        else if (choice == 4) {
            int id;
            cout << "Berth ID: ";
            cin >> id;

            int shipID = port.releaseBerth(id);

            if (shipID != -1) {
                for (auto& s : cargoShips)
                    if (s.getShipID() == shipID) s.leavePort();

                for (auto& s : passengerShips)
                    if (s.getShipID() == shipID) s.leavePort();

                for (auto& s : oilTankers)
                    if (s.getShipID() == shipID) s.leavePort();

                cout << "Ship released.\n";
            }
            else cout << "Berth is empty or not found.\n";
        }

    } while (choice != 0);
}

// 3. Cargo Management
void cargoMenu() {
    int choice;

    do {
        cout << "\n1 Add Cargo\n2 Display Cargo\n0 Back\n";
        cin >> choice;

        if (choice == 1) {
            int id, shipID;
            string name, type, status;
            double weight;

            cout << "Cargo ID, Ship ID, Name, Type, Status, Weight:\n";
            cin >> id >> shipID >> name >> type >> status >> weight;

            cargos.emplace_back(id, shipID, name, type, status, weight);
        }

        else if (choice == 2) {
            for (auto& c : cargos)
                c.displayCargo();
        }

    } while (choice != 0);
}

// 4. Storage and Services
void feesMenu() {
    int choice;

    cout << "\n1 Storage Fees\n2 Service Fees\n0 Back\n";
    cin >> choice;

    if (choice == 1) {
        double weight, rate;
        int days;

        cout << "Weight, Rate and Days: ";
        cin >> weight >> rate >> days;

        Storage s(weight, rate, days);
        cout << "Storage Fees = " << s.calculateStorageFees() << endl;
    }

    else if (choice == 2) {
        double fee;
        cout << "Service Fee: ";
        cin >> fee;

        Service s(fee);
        cout << "Service Fees = " << s.getServiceFee() << endl;
    }
}

// 5. Employee Management
void employeeMenu() {
    int choice;

    do {
        cout << "\n1 Add Manager\n2 Add DockWorker\n3 Add Security Officer\n4 Display Employees\n0 Back\n";
        cin >> choice;

        if (choice >= 1 && choice <= 3) {
            string name, dep;
            int age;
            double salary;

            cout << "Name, Age, Salary and Department:\n";
            cin >> name >> age >> salary >> dep;

            if (choice == 1) {
                int team;
                double bonus;
                cout << "Team Size and Bonus Rate: ";
                cin >> team >> bonus;
                employees.push_back(new Manager(name, age, salary, dep, team, bonus));
            }

            else if (choice == 2) {
                int containers;
                double bonus;
                cout << "Containers Handled and Bonus Per Container: ";
                cin >> containers >> bonus;
                employees.push_back(new DockWorker(name, age, salary, dep, containers, bonus));
            }

            else {
                string shift;
                double overtime;
                cout << "Shift Type and Overtime Hours: ";
                cin >> shift >> overtime;
                employees.push_back(new SecurityOfficer(name, age, salary, dep, shift, overtime));
            }
        }

        else if (choice == 4) {
            for (auto e : employees)
                e->displayInfo();
        }

    } while (choice != 0);
}

// 6. Payments
void paymentMenu() {
    int choice;

    do {
        cout << "\n1 Create Payment\n2 Display Payments\n0 Back\n";
        cin >> choice;

        if (choice == 1) {
            int paymentID, shipID;
            string date;
            double basic = 0;

            cout << "Payment ID, Ship ID and Date: ";
            cin >> paymentID >> shipID >> date;

            for (auto& s : cargoShips)
                if (s.getShipID() == shipID) basic = s.calculateFees();

            for (auto& s : passengerShips)
                if (s.getShipID() == shipID) basic = s.calculateFees();

            for (auto& s : oilTankers)
                if (s.getShipID() == shipID) basic = s.calculateFees();

            if (basic == 0) {
                cout << "Ship not found or has no fees.\n";
            }
            else {
                payments.emplace_back(paymentID, shipID, basic, date, "Unpaid");
                cout << "Payment created successfully.\n";
            }
        }

        else if (choice == 2) {
            for (auto& p : payments)
                p.displayPayment();
        }

    } while (choice != 0);
}

// Main Menu
int main() {
    int choice;

    do {
        cout << "\n===== SEAPORT MANAGEMENT SYSTEM =====\n";
        cout << "1 Ship Management\n";
        cout << "2 Port Management\n";
        cout << "3 Cargo Management\n";
        cout << "4 Storage and Services\n";
        cout << "5 Employee Management\n";
        cout << "6 Payments\n";
        cout << "0 Exit\n";
        cout << "Choose: ";

        cin >> choice;

        switch (choice) {
        case 1: shipMenu(); break;
        case 2: portMenu(); break;
        case 3: cargoMenu(); break;
        case 4: feesMenu(); break;
        case 5: employeeMenu(); break;
        case 6: paymentMenu(); break;
        case 0: cout << "Goodbye!\n"; break;
        default: cout << "Invalid choice.\n";
        }

    } while (choice != 0);

    for (auto e : employees)
        delete e;

    return 0;
}