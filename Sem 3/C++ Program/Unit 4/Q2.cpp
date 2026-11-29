// Write a C++ program to input age from user and throw anan exception if age is not valid (less than 0 or greater than 120).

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

    int age;

    cout << "Enter Age: ";
    cin >> age;

    try
    {
        if (age < 0 || age > 120)
            throw age;

        cout << "Valid Age: " << age;
    }
    catch (int)
    {
        cout << "Error: Invalid Age!";
    }

    return 0;
}
