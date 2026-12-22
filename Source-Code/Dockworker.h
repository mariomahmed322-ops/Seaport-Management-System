#ifndef DockWorker_H
#define DockWorker_H

#include "Employee.h"

class DockWorker : public Employee {
private:
    int ContainersHandled;
    double BonusPerContainer;

public:
DockWorker();
DockWorker(string n, int a ,double salary,
string dep, int c, double b);

void setContainersHandled(int c);
void setBonusPerContainer(double b);

int getContainersHandled() const;
double getBonusPerContainer() const;

void displayInfo() const override;
double calculateBonus() const override;
};

#endif