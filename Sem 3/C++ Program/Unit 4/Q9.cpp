// Write a C++ program to demonstrate nested try-catch blocks.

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

    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    try
    {
        try
        {
            if (b == 0)
                throw b;

            cout << "Division = " << a / b;
        }
        catch (int)
        {
            cout << "Inner Catch: Division by zero!\n";
            throw;
        }
    }
    catch (int)
    {
        cout << "Outer Catch: Exception handled!";
    }

    return 0;
}
