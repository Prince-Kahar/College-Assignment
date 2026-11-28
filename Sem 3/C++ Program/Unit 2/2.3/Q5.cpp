/*

Write a C++ program to demonstrate runtime polymorphism by creating a base class Animal with a virtual function sound(). Derive the classes Dog and Cat from Animal and display their respective sounds using a base class pointer.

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

class Animal
{
public:
    void virtual sound()
    {
        cout << "Animal Make Sound\n";
    }
};

class Dog : public Animal
{
public:
    void sound()
    {
        cout << "Dog Sound\n";
    }
};

class Cat : public Animal
{
public:
    void sound()
    {
        cout << "Cat Sound\n";
    }
};

int main()
{
    clearScreen();
    
    Dog d;
    Cat c;

    Animal *ptr;

    ptr = &d;
    ptr->sound();

    ptr = &c;
    ptr->sound();

    return 0;
}
