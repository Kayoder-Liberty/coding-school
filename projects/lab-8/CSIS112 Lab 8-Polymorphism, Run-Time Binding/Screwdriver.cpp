// Name: Keith Yoder
// Course: CSIS 112
// Lab 8 - Screwdriver Class Implementation
// This file implements the Screwdriver class. It assigns the correct tool type
// and weight, calls the base Tool constructor, and defines the output behavior
// for showing Screwdriver details.

#include "Screwdriver.h"
#include <iostream>
using namespace std;

Screwdriver::Screwdriver()
{
    cout << "Invoking Screwdriver default constructor" << endl;
    setTypeOfTool("Screwdriver");
    setWeightOfTool(0.75);
}

Screwdriver::Screwdriver(string name, int number, string brand)
    : Tool(name, number, brand)
{
    cout << "Invoking Screwdriver 3-argument constructor" << endl;
    setTypeOfTool("Screwdriver");
    setWeightOfTool(0.75);
}

Screwdriver::~Screwdriver()
{
    cout << "Invoking Screwdriver destructor" << endl;
}

void Screwdriver::displayInfoAboutTool()
{
    cout << "As a Screwdriver, my attributes are:" << endl;
    cout << "         Name: " << getNameOfTool() << endl;
    cout << "        Brand: " << getBrandOfTool() << endl;
    cout << " Number Owned:" << getNumberOwned() << endl;
    cout << "       Weight: " << getWeightOfTool() << endl;
    cout << "Weight of all owned: " << calcTotalWeight() << endl;
}
