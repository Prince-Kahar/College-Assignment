// Write a C++ program to demonstrate binary file operations by creating a class Employee containing employee ID, name, and salary. Store the employee records in a binary file and display them.
// Hint: Use the write() and read() member functions.

#include <iostream>
#include <fstream>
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
    char name[30];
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
        cout << "\nEmployee ID: " << empID;
        cout << "\nName: " << name;
        cout << "\nSalary: " << salary << endl;
    }

    void writeData()
    {
        ofstream fout("employee.dat", ios::binary);

        fout.write((char*)this, sizeof(*this));

        fout.close();

        cout << "\nRecord stored in binary file!";
    }

    void readData()
    {
        ifstream fin("employee.dat", ios::binary);

        fin.read((char*)this, sizeof(*this));

        fin.close();

        cout << "\n--- Employee Details ---";
        display();
    }
};

int main()
{
    clearScreen();

    Employee e;
    e.getData();
    e.writeData();
    e.readData();

    return 0;
}
