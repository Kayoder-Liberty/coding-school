// Name: Keith Yoder
// Course: CSIS 112
// Lab 8 - Screwdriver Class Header
// This file defines the Screwdriver class, which inherits from the Tool base
// class. It declares its constructors, destructor, and the overridden display
// function that outputs Screwdriver information.

#ifndef SCREWDRIVER_H
#define SCREWDRIVER_H

#include "Tool.h"

class Screwdriver : public Tool
{
public:
    Screwdriver();
    Screwdriver(string name, int number, string brand);
    ~Screwdriver();

    void displayInfoAboutTool();
};

#endif
