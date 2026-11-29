// Write a C++ program to demonstrate basic exception handling using try, throw and catch for division by zero.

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
        if (b == 0)
            throw b;

        cout << "Division = " << a / b;
    }
    catch (int)
    {
        cout << "Error: Division by zero is not allowed!";
    }

    return 0;
}
