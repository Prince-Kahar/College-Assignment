// Write a C++ program to demonstrate the use of formatted output by creating a class Student containing the data members roll number, name, and percentage. Display the output using formatting manipulators such as setw(), setprecision(), and fixed.
// Hint: Include the <iomanip> header file.

#include <iostream>
#include <iomanip>
using namespace std;

void clearScreen()
{
    #ifdef _WIN32
    system("cls");
    #else
    system("clear");
    #endif
}

class Student
{
    int rollno;
    string name;
    float percentage;

public:
    void getData()
    {
        cout << "Enter Roll Number: ";
        cin >> rollno;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Percentage: ";
        cin >> percentage;
    }

    void display()
    {
        cout << "\n-------------------------- Student Details --------------------------\n";

        cout << setw(15) << left << "Roll Number"
             << setw(15) << "Name"
             << setw(15) << "Percentage" << endl;

        cout << setw(15) << left << rollno
             << setw(15) << name
             << fixed << setprecision(2) << percentage << "%" << endl;
    }
};

int main()
{
    clearScreen();

    Student s;
    s.getData();
    s.display();

    return 0;
}
