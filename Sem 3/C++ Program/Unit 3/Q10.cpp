// Write a C++ program to demonstrate the use of text files and binary files by creating a class Student containing roll number, name, and marks. Store the same records in both a text file and a binary file, then read and compare the output from both files.
// Hint: Use fstream and compare file output.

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
    char name[30];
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

    void display()
    {
        cout << "Roll Number: " << rollno << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }

    void writeFiles()
    {
        fstream textFile("student.txt", ios::out);
        fstream binaryFile("student.dat", ios::out | ios::binary);

        textFile << rollno << " " << name << " " << marks;

        binaryFile.write((char*)this, sizeof(*this));

        textFile.close();
        binaryFile.close();

        cout << "\nData stored in text and binary files!";
    }

    void readText()
    {
        fstream textFile("student.txt", ios::in);

        Student s;

        textFile >> s.rollno >> s.name >> s.marks;

        textFile.close();

        cout << "\n--- Text File Data ---\n";
        s.display();
    }

    void readBinary()
    {
        fstream binaryFile("student.dat", ios::in | ios::binary);

        Student s;

        binaryFile.read((char*)&s, sizeof(s));

        binaryFile.close();

        cout << "\n--- Binary File Data ---\n";
        s.display();
    }
};

int main()
{
    clearScreen();

    Student s;
    s.getData();
    s.writeFiles();
    s.readText();
    s.readBinary();

    return 0;
}
