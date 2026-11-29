// Write a C++ program to handle exceptions in functions by throwing exception from a function and catching it in main().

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

void checkNumber(int num)
{
    if (num < 0)
        throw num;

    cout << "Number is positive!";
}

int main()
{
    clearScreen();

    int num;

    cout << "Enter a number: ";
    cin >> num;

    try
    {
        checkNumber(num);
    }
    catch (int)
    {
        cout << "Error: Negative number!";
    }

    return 0;
}
