// Owner.h - CSIS112 Lab 7
// Purpose: Represents the owner of the business.

#pragma once
#include "Person.h"

class Owner : public Person
{
private:
    std::string title;
    Date ownershipEstablished;
    double compensation;

public:
    Owner();
    Owner(std::string, std::string, Date, std::string, std::string,
        std::string, Date, double);
    ~Owner();
    void setTitle(std::string);
    void setOwnership(Date);
    void setCompensation(double);
    std::string getTitle() const;
    Date getOwnershipDate() const;
    double getCompensation() const;
    friend std::ostream& operator<<(std::ostream&, Owner);
};
