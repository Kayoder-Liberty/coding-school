// Business.cpp - CSIS112 Lab 7
// Purpose: Implements business functionality, sorting, and output.

#include "Business.h"
#include <algorithm>

Business::Business()
{
    nameBusiness = "";
    businessCity = "";
    businessState = "";
    openedForBusiness = Date(1, 1, 1900);
    theOwner = Owner();
}

// Parameter - List:
// Business Name
// Business City
// Business State
// Date Opened(Date)
// Owner Object
Business::Business(std::string name, std::string city, std::string state,
    Date opened, Owner owner)
{
    nameBusiness = name;
    businessCity = city;
    businessState = state;
    openedForBusiness = opened;
    theOwner = owner;
}

void Business::setOwner(Owner o) { theOwner = o; }

void Business::addEmployee(Employee e)
{
    employees.push_back(e);
}

int Business::numberEmployees() const
{
    return static_cast<int>(employees.size());
}

void Business::sortEmployees()
{
    std::sort(employees.begin(), employees.end(),
        [](const Employee& a, const Employee& b)
        {
            return a.getLastName() < b.getLastName();
        });
}

std::ostream& operator<<(std::ostream& out, Business b)
{
    out << "               Business Name: " << b.nameBusiness << "\n";
    out << "           Business Location: " << b.businessCity << ", " << b.businessState << "\n";
    out << "         Opened For Business: " << b.openedForBusiness << "\n\n";

    out << "OWNER\n\n";
    out << b.theOwner << "\n\n";

    out << "EMPLOYEES:\n\n";

    for (int i = 0; i < b.employees.size(); i++)
    {
        out << (i + 1) << " - " << b.employees[i] << "\n\n";
    }

    return out;
}
