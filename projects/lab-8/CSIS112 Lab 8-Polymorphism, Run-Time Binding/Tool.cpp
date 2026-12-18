// Name: Keith Yoder
// Course: CSIS 112
// Lab 8 - Tool Base Class Implementation
// This file implements the Tool base class functions. It defines the default
// and overloaded constructors, the virtual destructor, all getter and setter
// functions, and the function that calculates the total weight of the tools.
// This file provides the shared functionality used by all derived tool classes.

#include "Tool.h"
#include <iostream>

using namespace std;

// Default Constructor
Tool::Tool()
{
    cout << "Invoking Tool default constructor" << endl;

    nameOfTool = "";
    brandOfTool = "";
    numberOwned = 0;
    typeOfTool = "";
    weightOfTool = 0.0;
}

// 3-Argument Constructor
Tool::Tool(string name, int number, string brand)
{
    cout << "Invoking Tool 3-argument constructor" << endl;

    nameOfTool = name;
    numberOwned = number;
    brandOfTool = brand;
}

// Virtual Destructor
Tool::~Tool()
{
    cout << "Invoking Tool destructor" << endl;
}

// Protected Setters
void Tool::setTypeOfTool(string type)
{
    typeOfTool = type;
}

void Tool::setWeightOfTool(double weight)
{
    weightOfTool = weight;
}

// Public Setters
void Tool::setNameOfTool(string name)
{
    nameOfTool = name;
}

void Tool::setBrandOfTool(string brand)
{
    brandOfTool = brand;
}

void Tool::setNumberOwned(int number)
{
    numberOwned = number;
}

// Public Getters
string Tool::getNameOfTool()
{
    return nameOfTool;
}

string Tool::getBrandOfTool()
{
    return brandOfTool;
}

int Tool::getNumberOwned()
{
    return numberOwned;
}

string Tool::getTypeOfTool()
{
    return typeOfTool;
}

double Tool::getWeightOfTool()
{
    return weightOfTool;
}

// Calculation Function
double Tool::calcTotalWeight()
{
    return numberOwned * weightOfTool;
}
