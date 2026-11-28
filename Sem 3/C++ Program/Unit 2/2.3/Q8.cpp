/*

Write a C++ program to demonstrate pointers to objects by creating a class Complex containing the real and imaginary parts of a complex number. Use an object pointer to access member functions and display the complex number.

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

class Complex
{
    int real, imag;
public:
    void setComplex(int r, int i)
    {
        real = r;
        imag = i;
    }

    void display()
    {
        cout << real << " + " << imag << "i\n" ;
    }
};

int main()
{
    clearScreen();

    Complex *c1;
    Complex c2;
    
    c2.setComplex(10, 20);
    
    c1 = &c2;
    
    c1->display();
    return 0;
}
