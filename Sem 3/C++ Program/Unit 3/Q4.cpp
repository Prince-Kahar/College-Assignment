// Write a C++ program to demonstrate reading data from a text file by creating a class Student. Read the contents of student.txt and display them on the screen.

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

class Student
{
    int rollno;
    string name;
    float marks;

public:
    void readData()
    {
        ifstream fin("student.txt");

        if (!fin)
        {
            cout << "File not found!";
            return;
        }

        fin >> rollno >> name >> marks;

        fin.close();

        cout << "\n--- Student Details ---\n";
        cout << "Roll Number: " << rollno << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    clearScreen();

    Student s;
    s.readData();

    return 0;
}