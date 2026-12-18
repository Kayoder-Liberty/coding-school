// Name: Keith Yoder
// Course: CSIS 112
// Lab 8 - Screwdriver Class Implementation
// This file implements the Screwdriver class. It sets the proper tool type and
// weight for a Circular Saw and overrides the display function to output all
// Circular Saw details using polymorphism.

#ifndef CIRCULARSAW_H
#define CIRCULARSAW_H

#include "Tool.h"

class CircularSaw : public Tool
{
public:
    CircularSaw();
    CircularSaw(string name, int number, string brand);
    ~CircularSaw();

    void displayInfoAboutTool();
};

#endif
