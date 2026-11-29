// Write a C++ program to handle invalid input (e.g. non-numeric input for integer) using exception handling.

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

    int num;

    cout << "Enter an integer: ";
    cin >> num;

    try
    {
        if (cin.fail())
            throw "Invalid input!";

        cout << "Number = " << num;
    }
    catch (const char* msg)
    {
        cout << "Error: " << msg;
    }

    return 0;
}