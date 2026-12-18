// Person.cpp - CSIS112 Lab 7
// Purpose: Implements shared person-related functionality.

#include "Person.h"

Person::Person()
{
    firstName = "";
    lastName = "";
    birthdate = Date(1, 1, 1900);
    city = "";
    state = "";
}

// Parameter - List:
// First Name
// Last Name
// Birthdate(Date)
// City
// State
Person::Person(std::string f, std::string l, Date b, std::string c, std::string s)
{
    firstName = f;
    lastName = l;
    birthdate = b;
    city = c;
    state = s;
}

Person::~Person() {}

void Person::setFirstName(std::string f) { firstName = f; }
void Person::setLastName(std::string l) { lastName = l; }
void Person::setBirthdate(Date d) { birthdate = d; }
void Person::setCity(std::string c) { city = c; }
void Person::setState(std::string s) { state = s; }

std::string Person::getFirstName() const { return firstName; }
std::string Person::getLastName() const { return lastName; }
Date Person::getBirthdate() const { return birthdate; }
std::string Person::getCity() const { return city; }
std::string Person::getState() const { return state; }

std::string Person::createFullName() const
{
    return lastName + ", " + firstName;
}
