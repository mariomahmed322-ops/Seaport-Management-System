#include "Employee.h"

int Employee::employeeCount = 0;
int Employee::nextID = 1001;
string Employee::companyName = "SeaPort Company";

Employee::Employee()
{
    employeeId= nextID++;
    name = "Unknown";
    age = 0;
    baseSalary = 0;
    department = "Not Assigned";

    employeeCount++;
}
Employee::Employee(string n, int a ,double salary, string dep){
    employeeId = nextID++;
    name = n;
    age = a;
    baseSalary = salary;
    department = dep;

    employeeCount++;
}
Employee::~Employee(){
   employeeCount--;
}
void Employee::setName(string n)
{
    name = n;
}
void Employee::setAge(int a)
{
    if (a > 0)
        age = a;
}
void Employee::setSalary(double salary)
{
   if (salary >= 0)
        baseSalary = salary;
}
void Employee::setDepartment(string dep)
{
    department = dep;
}
int Employee::getID() const
{
    return employeeId;
}
string Employee::getName() const
{
    return name;
}
int Employee::getAge() const
{
    return age;
}
double Employee::getSalary() const
{
    return baseSalary;
}
string Employee::getDepartment() const
{
    return department;
}
void Employee::increaseSalary(double amount)
{
   if (amount > 0)
        baseSalary += amount;
}
double Employee::calculateAnnualSalary() const
{
    return baseSalary * 12;
}
int Employee::getEmployeeCount()
{
    return employeeCount;
}
string Employee::getCompanyName()
{
    return companyName;
}