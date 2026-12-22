#ifndef Employee_H
#define Employee_H

#include <iostream>
#include <string>
using namespace std;

class Employee {
private : 
    int employeeId;
    string name;
    int age;
    double baseSalary;
    string department;

    static int employeeCount;
    static int nextID;
    static string companyName;
public:
Employee();
Employee (string n ,int a ,double salary ,string dep);

virtual ~Employee();

void setName(string n);
void setAge(int a);
void setSalary(double salary);
void setDepartment(string dep);

int getID() const;
string getName() const;
int getAge() const;
double getSalary() const;
string getDepartment() const;

virtual void displayInfo() const =0;
virtual double calculateBonus() const =0;

void increaseSalary(double amount);
double calculateAnnualSalary() const;

static int getEmployeeCount();
static string getCompanyName();

};
    
#endif