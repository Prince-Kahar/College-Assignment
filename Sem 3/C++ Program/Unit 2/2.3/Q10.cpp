/*

Write a C++ program to demonstrate pure virtual functions by creating an abstract base class Shape containing a pure virtual function calculateArea(). Derive the classes Rectangle and Circle from Shape, implement the calculateArea() function, and display their respective areas using a base class pointer.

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
    virtual void calculateArea() = 0;
};

class Rectangle : public Shape
{
    float length, width;

public:
    Rectangle(float l, float w)
    {
        length = l;
        width = w;
    }

    void calculateArea() 
    {
        cout << "Area of Rectangle : " << length * width << "\n";
    }
};

class Circle : public Shape
{
    float radius;

public:
    Circle(float r)
    {
        radius = r;
    }

    void calculateArea() 
    {
        cout << "Area of Circle : " << 3.14 * radius * radius << "\n";
    }
};

int main()
{
    clearScreen();

    Rectangle r(10, 20);
    Circle c(5);

    Shape *ptr;

    ptr = &r;
    ptr->calculateArea();

    ptr = &c;
    ptr->calculateArea();

    return 0;
}
