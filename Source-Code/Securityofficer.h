#ifndef SecurityOfficer_H
#define SecurityOfficer_H

#include "Employee.h"

class SecurityOfficer : public Employee {
private:
    string ShiftType;
    double Overtime;

public:
SecurityOfficer();
SecurityOfficer(string n, int a, double salary,
string dep, string shift, double o);

void setShiftType(string s);
void setOvertime(double o);

string getShiftType() const;
double getOvertime() const;

void displayInfo() const override;
double calculateBonus() const override;
};

#endif