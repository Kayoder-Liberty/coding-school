// Name: Keith Yoder
// Course: CSIS 112
// Lab 8 - Circular Saw Class Implementation
// This file implements the CircularSaw class. It sets the proper tool type and
// weight for a Circular Saw and overrides the display function to output all
// Circular Saw details using polymorphism.

#include "CircularSaw.h"
#include <iostream>
using namespace std;

CircularSaw::CircularSaw()
{
    cout << "Invoking Circular Saw default constructor" << endl;
    setTypeOfTool("Circular Saw");
    setWeightOfTool(10.9);
}

CircularSaw::CircularSaw(string name, int number, string brand)
    : Tool(name, number, brand)
{
    cout << "Invoking Circular Saw 3-argument constructor" << endl;
    setTypeOfTool("Circular Saw");
    setWeightOfTool(10.9);
}

CircularSaw::~CircularSaw()
{
    cout << "Invoking Circular Saw destructor" << endl;
}

void CircularSaw::displayInfoAboutTool()
{
    cout << "As a Circular Saw, my attributes are:" << endl;
    cout << "         Name: " << getNameOfTool() << endl;
    cout << "        Brand: " << getBrandOfTool() << endl;
    cout << " Number Owned:" << getNumberOwned() << endl;
    cout << "       Weight: " << getWeightOfTool() << endl;
    cout << "Weight of all owned: " << calcTotalWeight() << endl;
}
