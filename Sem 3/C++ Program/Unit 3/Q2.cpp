// Write a C++ program to demonstrate formatted input and output by creating a class Employee containing the data members employee ID, name, and salary. Accept the details from the user and display them in a well-formatted tabular form.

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

class Employee
{
    int empID;
    string name;
    float salary;

public:
    void getData()
    {
        cout << "Enter Employee ID: ";
        cin >> empID;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void display()
    {
        cout << "\n--- Employee Details ---\n";

        cout << setw(15) << left << "Employee ID"
             << setw(15) << "Name"
             << setw(15) << "Salary" << endl;

        cout << setw(15) << left << empID
             << setw(15) << name
             << fixed << setprecision(2) << salary << endl;
    }
};

int main()
{
    clearScreen();

    Employee e;
    e.getData();
    e.display();

    return 0;
}