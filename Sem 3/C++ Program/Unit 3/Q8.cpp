// Write a C++ program to create a user-defined manipulator named line() that prints a horizontal line. Use the manipulator to display the details of a class Product containing product ID, product name, and price.
// Hint: Create a function returning ostream&.

#include <iostream>
#include <iomanip>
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

ostream& line(ostream& out)
{
    out << "----------------------------------------\n";
    return out;
}

class Product
{
    int productID;
    string productName;
    float price;

public:
    void getData()
    {
        cout << "Enter Product ID: ";
        cin >> productID;

        cout << "Enter Product Name: ";
        cin >> productName;

        cout << "Enter Price: ";
        cin >> price;
    }

    void display()
    {
        cout << line;

        cout << setw(15) << left << "Product ID"
             << setw(15) << "Product Name"
             << setw(10) << "Price" << endl;

        cout << setw(15) << left << productID
             << setw(15) << productName
             << setw(10) << price << endl;

        cout << line;
    }
};

int main()
{
    clearScreen();

    Product p;
    p.getData();
    p.display();

    return 0;
}