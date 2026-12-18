// Name: Keith Yoder
// Course: CSIS 112
// Lab 8 - Hammer Class Implementation
// This file implements the Hammer class. It initializes the Hammer tool type
// and weight, calls the base class constructor, and overrides the display
// function to show detailed information about a Hammer object.

#include "Hammer.h"
#include <iostream>
using namespace std;

Hammer::Hammer()
{
    cout << "Invoking Hammer default constructor" << endl;
    setTypeOfTool("Hammer");
    setWeightOfTool(1.5);
}

Hammer::Hammer(string name, int number, string brand)
    : Tool(name, number, brand)
{
    cout << "Invoking Hammer 3-argument constructor" << endl;
    setTypeOfTool("Hammer");
    setWeightOfTool(1.5);
}

Hammer::~Hammer()
{
    cout << "Invoking Hammer destructor" << endl;
}

void Hammer::displayInfoAboutTool()
{
    cout << "As a Hammer, my attributes are:" << endl;
    cout << "         Name: " << getNameOfTool() << endl;
    cout << "        Brand: " << getBrandOfTool() << endl;
    cout << " Number Owned: " << getNumberOwned() << endl;
    cout << "       Weight: " << getWeightOfTool() << endl;
    cout << "Weight of all owned: " << calcTotalWeight() << endl;
}
