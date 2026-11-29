// Write a C++ program to handle multiple exceptions using multiple catch blocks (e.g. division by zero, negative input, invalid choice).

#include <iostream>
#include <cstdlib>
using namespace std;

void clearScreen()
{
    #ifdef _WIN32
    system("cls");
    #else
    system("clear");
    #endif
}

int main()
{
    clearScreen();

    int choice, a, b;

    cout << "1. Division\n";
    cout << "2. Check Negative Number\n";
    cout << "Enter Choice: ";
    cin >> choice;

    try
    {
        if (choice == 1)
        {
            cout << "Enter two numbers: ";
            cin >> a >> b;

            if (b == 0)
                throw b;

            cout << "Division = " << a / b;
        }
        else if (choice == 2)
        {
            cout << "Enter a number: ";
            cin >> a;

            if (a < 0)
                throw (float)a;

            cout << "Number = " << a;
        }
        else
        {
            throw choice;
        }
    }
    catch (int)
    {
        cout << "Error: Division by zero or invalid choice!";
    }
    catch (float)
    {
        cout << "Error: Negative number is not allowed!";
    }

    return 0;
}
