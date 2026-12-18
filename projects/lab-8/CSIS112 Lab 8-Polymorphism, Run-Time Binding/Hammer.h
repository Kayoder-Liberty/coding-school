// Name: Keith Yoder
// Course: CSIS 112
// Lab 8 - Hammer Class Header
// This file defines the Hammer class, which is derived from the Tool base
// class. It declares the Hammer constructors, destructor, and the overridden
// display function used to output Hammer-specific information.

#ifndef HAMMER_H
#define HAMMER_H

#include "Tool.h"

class Hammer : public Tool
{
public:
    Hammer();
    Hammer(string name, int number, string brand);
    ~Hammer();

    void displayInfoAboutTool();
};

#endif
