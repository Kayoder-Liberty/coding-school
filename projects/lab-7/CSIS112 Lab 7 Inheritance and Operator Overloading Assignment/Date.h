// Code provided by instructor - CSIS112 Lab 7 (Page 7)
// Purpose: Provides a simple Date class with formatted output support.

#pragma once
#include <iostream>
#include <cstdlib>
#include <cctype>

class Date
{
    friend std::ostream& operator<<(std::ostream&, Date);
private:
    int month;
    int day;
    int year;
public:
    Date();
    Date(int, int, int);
    ~Date();
    void setDate(int, int, int);
};
