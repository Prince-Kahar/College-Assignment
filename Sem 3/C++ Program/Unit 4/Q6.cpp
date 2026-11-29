// Write a C++ program to handle array index out of range exception using try-catch block.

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

    int arr[5] = {10, 20, 30, 40, 50};
    int index;

    cout << "Enter Array Index (0-4): ";
    cin >> index;

    try
    {
        if (index < 0 || index >= 5)
            throw index;

        cout << "Element = " << arr[index];
    }
    catch (int)
    {
        cout << "Error: Array index out of range!";
    }

    return 0;
}
