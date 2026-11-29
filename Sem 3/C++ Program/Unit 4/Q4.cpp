// Write a C++ program to demonstrate the use of rethrowing an exception.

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

    cout << "Enter a number: ";
    cin >> num;

    try
    {
        try
        {
            if (num < 0)
                throw num;

            cout << "Number = " << num;
        }
        catch (int)
        {
            cout << "Exception caught in inner catch!\n";
            throw;
        }
    }
    catch (int)
    {
        cout << "Exception rethrown and caught in outer catch!";
    }

    return 0;
}
