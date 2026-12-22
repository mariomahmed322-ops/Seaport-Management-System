#include "DockWorker.h"

DockWorker::DockWorker()
{
    ContainersHandled = 0;
    BonusPerContainer = 0;
}
DockWorker::DockWorker(string n, int a, double salary,
string dep, int c, double b):Employee(n, a, salary, dep)
{
ContainersHandled = c;
BonusPerContainer = b;
}
void DockWorker::setContainersHandled(int c)
{
    if (c >= 0)
        ContainersHandled = c;
}
void DockWorker::setBonusPerContainer(double b)
{
    if (b >= 0)
        BonusPerContainer = b;
}
int DockWorker::getContainersHandled() const
{
    return ContainersHandled;
}
double DockWorker::getBonusPerContainer() const
{
    return BonusPerContainer;
}
double DockWorker::calculateBonus() const
{
    return ContainersHandled * BonusPerContainer;
}
void DockWorker::displayInfo() const
{
    cout << "\t DockWorker Information \n";
    cout << "Company: " << getCompanyName() << endl;
    cout << "ID: " << getID() << endl;
    cout << "Name: " << getName() << endl;
    cout << "Age: " << getAge() << endl;
    cout << "Department: " << getDepartment() << endl;
    cout << "Salary: " << getSalary() << endl;
    cout << "Annual Salary: " << calculateAnnualSalary() << endl;
    cout << "Containers Handled: " << ContainersHandled << endl;
    cout << "Bonus: " << calculateBonus() << endl;
}