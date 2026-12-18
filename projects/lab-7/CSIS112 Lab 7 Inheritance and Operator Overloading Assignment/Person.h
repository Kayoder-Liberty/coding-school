// Person.h - CSIS112 Lab 7
// Purpose: Stores shared information used by Owner and Employee.

#pragma once
#include <string>
#include "Date.h"

class Person
{
protected:
    std::string firstName;
    std::string lastName;
    Date birthdate;
    std::string city;
    std::string state;

public:
    Person();
    Person(std::string, std::string, Date, std::string, std::string);
    ~Person();

    void setFirstName(std::string);
    void setLastName(std::string);
    void setBirthdate(Date);
    void setCity(std::string);
    void setState(std::string);

    std::string getFirstName() const;
    std::string getLastName() const;
    Date getBirthdate() const;
    std::string getCity() const;
    std::string getState() const;

    std::string createFullName() const;
};
