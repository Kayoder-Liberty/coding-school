// Code provided by instructor - CSIS112 Lab 7 (Page 8)
// Purpose: Implements the instructor-provided Date class.

#include "Date.h"

std::ostream& operator<<(std::ostream& output, Date d)
{
    output << d.month << "/" << d.day << "/" << d.year;
    return output;
}

Date::Date()
{
    setDate(1, 2, 1900);
}

Date::Date(int m, int d, int yyyy)
{
    setDate(m, d, yyyy);
}

Date::~Date() {}

void Date::setDate(int m, int d, int yyyy)
{
    month = m;
    day = d;
    year = yyyy;
}
