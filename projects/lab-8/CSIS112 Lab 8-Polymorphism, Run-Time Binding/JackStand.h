// Name: Keith Yoder
// Course: CSIS 112
// Lab 8 - Jack Stand Class Header
// This file defines the JackStand class, which is derived from the Tool class.
// It declares its constructors, destructor, and the overridden display function
// for the Jack Stand object.

#ifndef JACKSTAND_H
#define JACKSTAND_H

#include "Tool.h"

class JackStand : public Tool
{
public:
    JackStand();
    JackStand(string name, int number, string brand);
    ~JackStand();

    void displayInfoAboutTool();
};

#endif
