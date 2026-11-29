// Write a C++ program to demonstrate writing data into a text file by creating a class Student containing roll number, name, and marks. Store the student details in a file named student.txt.
// Hint: Use the ofstream class.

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
    void getData()
    {
        cout << "Enter Roll Number: ";
        cin >> rollno;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void writeData()
    {
        ofstream fout("student.txt");

        fout << rollno << " "
             << name << " "
             << marks << endl;

        fout.close();

        cout << "\nData written successfully into student.txt";
    }
};

int main()
{
    clearScreen();

    Student s;
    s.getData();
    s.writeData();

    return 0;
}
