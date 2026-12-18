// Employee.h - CSIS112 Lab 7
// Purpose: Represents an employee of the business.

#pragma once
#include "Person.h"

class Employee : public Person
{
private:
    std::string department;
    std::string position;
    double salary;
    Date hireDate;

public:
    Employee();
    Employee(std::string, std::string, Date, std::string, std::string,
        std::string, std::string, double, Date);
    ~Employee();

    std::string getDepartment() const;
    std::string getPosition() const;
    double getSalary() const;
    Date getHireDate() const;

    friend std::ostream& operator<<(std::ostream&, Employee);
};
