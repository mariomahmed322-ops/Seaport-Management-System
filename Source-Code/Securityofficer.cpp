#include "SecurityOfficer.h"

SecurityOfficer::SecurityOfficer()
{
    ShiftType = "Morning";
    Overtime = 0;
}
SecurityOfficer::SecurityOfficer(string n, int a, double salary, string dep, string shift, double o)
: Employee(n, a, salary, dep)
{
ShiftType = shift;
Overtime = o;
}
void SecurityOfficer::setShiftType(string s)
{
    ShiftType = s;
}
void SecurityOfficer::setOvertime(double o)
{
    if (o >= 0)
        Overtime = o;
}
string SecurityOfficer::getShiftType() const
{
    return ShiftType;
}
double SecurityOfficer::getOvertime() const
{
    return Overtime;
}
double SecurityOfficer::calculateBonus() const
{
return  1000 * Overtime;
}
void SecurityOfficer::displayInfo() const
{
    cout << "\t Security Officer Information \n";
    cout << "Company: " << getCompanyName() << endl;
    cout << "ID: " << getID() << endl;
    cout << "Name: " << getName() << endl;
    cout << "Age: " << getAge() << endl;
    cout << "Department: " << getDepartment() << endl;
    cout << "Salary: " << getSalary() << endl;
    cout << "Annual Salary: " << calculateAnnualSalary() << endl;
    cout << "Shift Type: " << ShiftType << endl;
    cout << "Overtime Hours: " << Overtime << endl;
    cout << "Bonus: " << calculateBonus() << endl;
}