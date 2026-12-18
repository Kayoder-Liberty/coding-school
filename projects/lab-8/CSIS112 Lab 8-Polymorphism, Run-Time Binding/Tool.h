// Name: Keith Yoder
// Course: CSIS 112
// Lab 8 - Tool Base Class Header
// This file defines the base Tool class that is used by all other tools in
// the program. It stores the common data shared by all tools such as name,
// brand, number owned, type, and weight. It also declares a virtual display
// function and a function to calculate the total weight of all tools owned.
// This file establishes the foundation for inheritance and polymorphism.

#ifndef TOOL_H
#define TOOL_H

#include <string>
using namespace std;

class Tool
{
protected:
    string typeOfTool;
    double weightOfTool;

    // The Required Setters
    void setTypeOfTool(string);
    void setWeightOfTool(double);

private:
    string nameOfTool;
    string brandOfTool;
    int numberOwned;

public:
    Tool();
    Tool(string name, int number, string brand);
    virtual ~Tool();

    double calcTotalWeight();
    virtual void displayInfoAboutTool() = 0;

    void setNameOfTool(string);
    void setBrandOfTool(string);
    void setNumberOwned(int);

    string getNameOfTool();
    string getBrandOfTool();
    int getNumberOwned();

    string getTypeOfTool();
    double getWeightOfTool();
};

#endif
