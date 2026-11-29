// Write a C++ program to create a user-defined exception class and throw an exception object using throw statement.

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

class MyException
{
public:
    void display()
    {
        cout << "User-defined exception occurred!";
    }
};

int main()
{
    clearScreen();

    int num;

    cout << "Enter a number: ";
    cin >> num;

    try
    {
        if (num < 0)
            throw MyException();

        cout << "Number = " << num;
    }
    catch (MyException e)
    {
        e.display();
    }

    return 0;
}
