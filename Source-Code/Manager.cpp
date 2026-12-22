#include "Manager.h"

Manager::Manager(){
    TeamSize = 0;
    BonusRate = 0;
}
Manager::Manager(string n , int a ,double salary ,string dep ,int t ,double b):Employee(n, a, salary, dep)
{
    TeamSize = t;
    BonusRate = b;
}
void Manager::setTeamSize(int t)
{
    if(t>=0)
    TeamSize = t;
}
void Manager::setBonusRate(double b)
{
    if(b>=0)
    BonusRate = b;
}
int Manager::getTeamSize() const
{
    return TeamSize;
}
double Manager::getBonusRate() const
{
    return BonusRate;
}
double Manager::calculateBonus() const
{
    return getSalary() * BonusRate / 100;
}
void Manager::displayInfo() const 
{
    cout<< "\t Manager Information \n";
    cout<< "Company : " << getCompanyName() << endl;
    cout<< "ID : " << getID() << endl;
    cout<< "Name : " << getName() << endl;
    cout<< "Department : " << getDepartment() << endl;
    cout<< "Salary : " << getSalary() << endl;
    cout << "Annual Salary: " << calculateAnnualSalary() << endl;
    cout << "Team Size: " << TeamSize << endl;
    cout << "Bonus: " << calculateBonus() << endl;
}
