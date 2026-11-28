/*

Write a C++ program to create a class Number with a private integer data member. Overload the ++ operator (both prefix and postfix) to increment the value.

*/

#include <iostream>
using namespace std;

void clearScreen()
{
    #ifdef _WIN32
    system("cls");
    #else
    system("clear");
    #endif
}

class Number
{
    int count = 0;

public:
    void operator ++ ()
    {
        count++; // prefer prefix 
    }

    void operator ++ (int) 
    {
        count++; // prefer postfix 
    }
    
    void display()
    {
        cout << "Count : " << count << "\n";
    }
};

int main()
{
    clearScreen();

    Number n;
    ++n;
    n.display();
    n++;
    n.display();
    return 0;
}
