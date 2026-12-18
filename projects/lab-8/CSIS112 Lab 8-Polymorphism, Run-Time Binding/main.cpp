// Name: Keith Yoder
// Course: CSIS 112
// Lab 8 - Polymorphism and Inheritance (Main Driver)
// This program allows the user to select three different tools from a menu.
// The program dynamically creates each selected tool using base class
// pointers to demonstrate polymorphism. A random number of tools owned
// is generated using the srand(100) and rand(). Each tool's information is
// displayed using overridden virtual functions. Then dynamically allocated
// memory is properly deallocated at the end of the program.

#include <iostream>
#include <ctime>
#include <cstdlib>
#include <string>
#include "Tool.h"
#include "Hammer.h"
#include "Screwdriver.h"
#include "CircularSaw.h"
#include "JackStand.h"

using namespace std;

int getRandomNumber(int minValue, int maxValue) // Used from the tip Example code from lab 8 page 13.
{
    int interval = maxValue - minValue + 1;
    return (rand() % interval) + minValue;
}

int main()
{
    srand(100);   // srand() must use in this code

    bool HammerSelected = false;
    bool ScrewdriverSelected = false;
    bool CircularSawSelected = false;
    bool JackStandSelected = false;

    Tool* tools[3];
    int index = 0;
    int selection;

    while (index < 3)
    {
        cout << "\nMain Menu\n\n";
        cout << "1 - Hammer\n";
        cout << "2 - Screwdriver\n";
        cout << "3 - Circular Saw\n";
        cout << "4 - Jack Stand\n";
        cout << "\nSelection: ";
        cin >> selection;
        cin.ignore();

        string name, brand;
        int numberOwned;

        switch (selection)
        {
        case 1:
            if (HammerSelected)
            {
                cout << "\nThe Hammer Tool has already been selected\n\n";
                system("pause");
                break;
            }
            cout << "\nTool Name: ";
            getline(cin, name);
            cout << "Tool Brand: ";
            getline(cin, brand);
            cout << endl;
            numberOwned = getRandomNumber(2, 5);
            tools[index++] = new Hammer(name, numberOwned, brand);
            HammerSelected = true;
            cout << endl;
            system("pause");
            break;

        case 2:
            if (ScrewdriverSelected)
            {
                cout << "\nThe Screwdriver Tool has already been selected\n\n";
                system("pause");
                break;
            }
            cout << "\nTool Name: ";
            getline(cin, name);
            cout << "Tool Brand: ";
            getline(cin, brand);
            cout << endl;
            numberOwned = getRandomNumber(5, 10);
            tools[index++] = new Screwdriver(name, numberOwned, brand);
            ScrewdriverSelected = true;
            cout << endl;
            system("pause");
            break;

        case 3:
            if (CircularSawSelected)
            {
                cout << "\nThe Circular Saw Tool has already been selected\n\n";
                system("pause");
                break;
            }
            cout << "\nTool Name: ";
            getline(cin, name);
            cout << "Tool Brand: ";
            getline(cin, brand);
            cout << endl;
            numberOwned = getRandomNumber(3, 5);
            tools[index++] = new CircularSaw(name, numberOwned, brand);
            CircularSawSelected = true;
            cout << endl;
            system("pause");
            break;

        case 4:
            if (JackStandSelected)
            {
                cout << "\nThe Jack Stand Tool has already been selected\n\n";
                system("pause");
                break;
            }
            cout << "\nTool Name: ";
            getline(cin, name);
            cout << "Tool Brand: ";
            getline(cin, brand);
            cout << endl;
            numberOwned = getRandomNumber(4, 8);
            tools[index++] = new JackStand(name, numberOwned, brand);
            JackStandSelected = true;
            cout << endl;
            system("pause");
            break;

        default:
            cout << "\nInvalid selection\n\n";
            system("pause");
        }
    }

    cout << endl;
    for (int i = 0; i < 3; i++)
    {
        tools[i]->displayInfoAboutTool();
        cout << endl;
    }

    for (int i = 0; i < 3; i++)
    {
        delete tools[i];
    }

    system("pause");
    return 0;
}
