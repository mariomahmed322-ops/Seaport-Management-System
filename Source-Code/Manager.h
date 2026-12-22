#ifndef Manager_H
#define Manager_H

#include "Employee.h"

class Manager : public Employee {
private :
    int TeamSize;
    double BonusRate;
public :
    Manager();
    Manager(string n ,int a ,double salary ,string dep ,int t ,double b);

    void setTeamSize(int t);
    void setBonusRate(double b);

    int getTeamSize() const;
    double getBonusRate() const;

    void displayInfo() const override;
    double calculateBonus() const override;
};

#endif