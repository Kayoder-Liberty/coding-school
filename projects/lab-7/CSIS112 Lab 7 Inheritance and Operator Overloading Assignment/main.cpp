// Name: Keith Yoder
// Course: CSIS 112
// Lab 7 - Inheritance and Operator Overloading Assignment
// Purpose: Handles all input, validation, menus, and final output.

#include <iostream>
#include <limits>
#include <string>
#include "Business.h"
#include "tokenizeDate.h"
#include <iomanip>
using namespace std;

// STRING VALIDATION
string getValidatedString(string prompt)
{
    string input;

    while (true)
    {
        cout << prompt;
        getline(cin, input);

        if (input.find_first_not_of(" \t") == string::npos)
        {
            cout << "Invalid value. A blank entry was received.\n";
            continue;
        }
        return input;
    }
}

//DOUBLE VALIDATION
double getValidatedDouble(string prompt)
{
    double val;

    while (true)
    {
        cout << prompt;
        cin >> val;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid value. A non-numeric character was entered.\n";
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return val;
    }
}

//DATE VALIDATION
Date getValidatedDate(string prompt)
{
    char dateInput[20];
    int m, d, y;

    while (true)
    {
        cout << prompt;
        cin >> dateInput;

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        tokenizeDate(dateInput, m, d, y);

        if (m == 0 || d == 0 || y == 0)
        {
            cout << "Invalid value. A blank entry was received.\n";
            continue;
        }

        return Date(m, d, y);
    }
}

// MAIN
int main()
{
    cout << "Keith Yoder - CSIS112 - Lab 7\n\n";

    // REQUIRED HEADER FROM SAMPLE OUTPUT
    cout << "Enter Business Information:\n\n";

    // INITIAL BUSINESS ENTRY (REQUIRED)
    string n = getValidatedString("                        Business Name: ");
    string bc = getValidatedString("                        Business City: ");
    string bs = getValidatedString("                                State: ");
    Date opened = getValidatedDate("     Opened for Business (mm/dd/yyyy): ");

    // REQUIRED PAUSE FROM SAMPLE OUTPUT
    cout << "\nPress any key to continue . . .";
    cin.get();

    // TEMP owner until real one is entered
    Owner tempOwner;

    // REQUIRED: CONSTRUCTOR to create Business object
    Business theBiz(n, bc, bs, opened, tempOwner);

    char choice = ' ';

    do
    {
        cout << "\nMain Menu:\n\n";
        cout << "O - Owner Information\n";
        cout << "E - Employee Information\n";
        cout << "L - List the Business Information\n";
        cout << "Q - Quit\n\n";
        cout << "Selection: ";

        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        choice = toupper(choice);

        // OWNER ENTRY
        if (choice == 'O')
        {
            cout << "\nEnter Owner Information:\n\n";

            string title = getValidatedString("                   Business Title: ");
            string f = getValidatedString("                       First name: ");
            string l = getValidatedString("                        Last name: ");
            string c = getValidatedString("                             City: ");
            string s = getValidatedString("                            State: ");

            double comp = getValidatedDouble("       Compensation Package Value: ");

            Date birth = getValidatedDate("           Birthdate (mm/dd/yyyy): ");
            Date ownDate = getValidatedDate("Ownership Established(mm/dd/yyyy): ");

            Owner theOwner(f, l, birth, c, s, title, ownDate, comp);
            theBiz.setOwner(theOwner);

            cout << "\n"
                << "Business Title: " << title << "\n"
                << "First name: " << f << "\n"
                << "Last name: " << l << "\n"
                << "City: " << c << "\n"
                << "State: " << s << "\n"
                << "Compensation Package Value: " << fixed << setprecision(0) << comp << "\n"
                << "Birthdate (mm/dd/yyyy): " << birth << "\n"
                << "Ownership Established (mm/dd/yyyy): " << ownDate << "\n";

            cout << "\nPress any key to continue . . .";
            cin.get();
        }

        // EMPLOYEE ENTRY
        else if (choice == 'E')
        {
            cout << "\nEnter Employee Information:\n\n";

            string f = getValidatedString("                    First name: ");
            string l = getValidatedString("                     Last name: ");
            string c = getValidatedString("                          City: ");
            string s = getValidatedString("                         State: ");

            Date birth = getValidatedDate("        Birthdate (mm/dd/yyyy): ");

            string dept = getValidatedString("                    Department: ");
            string pos = getValidatedString("                      Position: ");

            double sal = getValidatedDouble("                 Annual Salary: ");

            Date hired = getValidatedDate("        Hire Date (mm/dd/yyyy): ");

            Employee emp(f, l, birth, c, s, dept, pos, sal, hired);
            theBiz.addEmployee(emp);

            cout << "\n"
                << "             First name: " << f << "\n"
                << "              Last name: " << l << "\n"
                << "                   City: " << c << "\n"
                << "                  State: " << s << "\n"
                << " Birthdate (mm/dd/yyyy): " << birth << "\n"
                << "             Department: " << dept << "\n"
                << "               Position: " << pos << "\n"
                << "          Annual Salary: " << sal << "\n"
                << " Hire Date (mm/dd/yyyy): " << hired << "\n";

            cout << "\nPress any key to continue . . .";
            cin.get();
        }
        //LISTING
        else if (choice == 'L')
        {
            theBiz.sortEmployees();
            cout << "\n\n" << theBiz;
        }

    } while (choice != 'Q');

    return 0;
}
