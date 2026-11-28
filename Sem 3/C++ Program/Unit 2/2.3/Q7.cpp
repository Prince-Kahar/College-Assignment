/*

Write a C++ program to demonstrate virtual functions by creating a base class Vehicle containing a virtual function showDetails(). Derive the classes Car and Bike from Vehicle and display their details using a base class pointer.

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

class Vehicle
{
public:
    virtual void showDetails()
    {
        cout << "This is the Vehicle ... \n\n";
    }
};

class Car : public Vehicle
{
public:
    void showDetails()
    {
        cout << "This is Car ... \n\n";
    }
};

class Bike : public Vehicle
{
public:
    void showDetails()
    {
        cout << "This is Bike ... \n\n";
    }
};

int main()
{
    clearScreen();

    Vehicle *v1;

    Car c1;
    Bike b1;

    v1 = &c1;
    v1->showDetails();

    v1 = &b1;
    v1->showDetails();
    
    return 0;
}
