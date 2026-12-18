// Owner.cpp - CSIS112 Lab 7
// Purpose: Implements owner-specific functionality.

#include "Owner.h"
#include <iomanip>   //for fixed and setprecision so my output doesnt show "1e+06" in my output on the Value of compenstation

Owner::Owner() : Person()
{
    title = "";
    ownershipEstablished = Date(1, 1, 1900);
    compensation = 0;
}

// Parameter - List:
// First Name
// Last Name
// Birthdate(Date)
// City
// State
// Business Title
// Ownership Established Date
// Compensation Package Value
Owner::Owner(std::string f, std::string l, Date b, std::string c, std::string s,
    std::string t, Date o, double comp)
    : Person(f, l, b, c, s)
{
    title = t;
    ownershipEstablished = o;
    compensation = comp;
}

Owner::~Owner() {}

void Owner::setTitle(std::string t) { title = t; }
void Owner::setOwnership(Date d) { ownershipEstablished = d; }
void Owner::setCompensation(double c) { compensation = c; }

std::string Owner::getTitle() const { return title; }
Date Owner::getOwnershipDate() const { return ownershipEstablished; }
double Owner::getCompensation() const { return compensation; }

std::ostream& operator<<(std::ostream& out, Owner o)
{
    out << o.createFullName() << " - " << o.title << "\n"
        << "\t      Ownership Date: " << o.ownershipEstablished << "\n"
        << "\t        Compensation: " << std::fixed << std::setprecision(0) << o.compensation << "\n"
        << "\t            Lives in: " << o.city << ", " << o.state << "\n"
        << "\t           Birthdate: " << o.birthdate;
    return out;
}
