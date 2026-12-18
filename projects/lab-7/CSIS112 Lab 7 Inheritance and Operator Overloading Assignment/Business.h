// Business.h - CSIS112 Lab 7
// Purpose: Stores business details and manages owner and employees.

#pragma once
#include <string>
#include <vector>
#include "Owner.h"
#include "Employee.h"

class Business
{
private:
    std::string nameBusiness;
    std::string businessCity;
    std::string businessState;
    Date openedForBusiness;

    Owner theOwner;
    std::vector<Employee> employees;

public:
    Business();
    Business(std::string, std::string, std::string, Date, Owner);

    void setOwner(Owner);
    void addEmployee(Employee);
    int numberEmployees() const;
    void sortEmployees();

    std::string getBusinessName() const;
    std::string getBusinessCity() const;
    std::string getBusinessState() const;
    Date getOpenDate() const;
    Owner getOwner() const;

    friend std::ostream& operator<<(std::ostream&, Business);
};
