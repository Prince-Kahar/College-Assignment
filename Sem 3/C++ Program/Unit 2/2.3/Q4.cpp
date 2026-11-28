/*

Write a C++ program to demonstrate virtual functions by creating a base class Shape containing a virtual function display(). Derive a class Rectangle from Shape and override the display() function.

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

class Shape
{
    
public:
    void virtual display()
    {
        cout << "Shape Class\n";
    }
};

class Rectangle : public Shape
{
public: 
    void display()
    {
        cout << "Rectangle Claass\n";
    }
};

int main()
{
    clearScreen();

    Shape *ptr;
    Rectangle r1;
    
    ptr = &r1;
    ptr->display();

    return 0;
}
