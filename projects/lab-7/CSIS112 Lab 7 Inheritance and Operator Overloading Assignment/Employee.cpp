// Employee.cpp - CSIS112 Lab 7
// Purpose: Implements employee-specific functionality.

#include "Employee.h"

Employee::Employee() : Person()
{
    department = "";
    position = "";
    salary = 0;
    hireDate = Date(1, 1, 1900);
}

// Parameter - List:
// First Name
// Last Name
// Birthdate(Date)
// City
// State
// Department
// Position
// Annual Salary
// Hire Date(Date)
Employee::Employee(std::string f, std::string l, Date b, std::string c, std::string s,
    std::string dept, std::string pos, double sal, Date h)
    : Person(f, l, b, c, s)
{
    department = dept;
    position = pos;
    salary = sal;
    hireDate = h;
}

Employee::~Employee() {}

std::string Employee::getDepartment() const { return department; }
std::string Employee::getPosition() const { return position; }
double Employee::getSalary() const { return salary; }
Date Employee::getHireDate() const { return hireDate; }

std::ostream& operator<<(std::ostream& out, Employee e)
{
    out << e.createFullName() << " - " << e.position << "\n"
        << "\t          Department: " << e.department << "\n"
        << "\t          Date Hired: " << e.hireDate << "\n"
        << "\t       Annual Salary: " << e.salary << "\n"
        << "\t            Lives in: " << e.city << ", " << e.state << "\n"
        << "\t           Birthdate: " << e.birthdate;
    return out;
}
