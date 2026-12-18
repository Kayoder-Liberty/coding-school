// Name: Keith Yoder
// Course: CSIS 112
// Lab 8 - Jack Stand Class Implementation
// This file implements the JackStand class. It assigns the proper tool type
// and weight and defines how the Jack Stand information is displayed using
// polymorphism.

#include "JackStand.h"
#include <iostream>
using namespace std;

JackStand::JackStand()
{
    cout << "Invoking Jack Stand default constructor" << endl;
    setTypeOfTool("Jack Stand");
    setWeightOfTool(19.8);
}

JackStand::JackStand(string name, int number, string brand)
    : Tool(name, number, brand)
{
    cout << "Invoking Jack Stand 3-argument constructor" << endl;
    setTypeOfTool("Jack Stand");
    setWeightOfTool(19.8);
}

JackStand::~JackStand()
{
    cout << "Invoking Jack Stand destructor" << endl;
}

void JackStand::displayInfoAboutTool()
{
    cout << "As a Jack Stand, my attributes are:" << endl;
    cout << "         Name: " << getNameOfTool() << endl;
    cout << "        Brand: " << getBrandOfTool() << endl;
    cout << " Number Owned:" << getNumberOwned() << endl;
    cout << "       Weight: " << getWeightOfTool() << endl;
    cout << "Weight of all owned: " << calcTotalWeight() << endl;
}
