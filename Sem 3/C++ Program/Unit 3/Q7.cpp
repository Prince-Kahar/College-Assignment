// Write a C++ program to demonstrate random file access using seekg() and seekp() by creating a class Student. Store multiple student records in a binary file and retrieve a specific record using its position.
// Hint: Use seekg() for reading and seekp() for writing at a specific location.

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
        cout << "\nRoll Number: " << rollno;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }

    void writeRecords()
    {
        ofstream fout("student.dat", ios::binary);

        Student s;

        for (int i = 0; i < 3; i++)
        {
            cout << "\nEnter Student " << i + 1 << " Details:\n";
            s.getData();

            fout.write((char*)&s, sizeof(s));
        }

        fout.close();
    }

    void readRecord(int position)
    {
        ifstream fin("student.dat", ios::binary);

        Student s;

        fin.seekg((position - 1) * sizeof(s));

        fin.read((char*)&s, sizeof(s));

        fin.close();

        cout << "\n--- Student Record ---";
        s.display();
    }
};

int main()
{
    clearScreen();

    Student s;

    s.writeRecords();

    int position;

    cout << "\nEnter record position to read (1-3): ";
    cin >> position;

    if (position >= 1 && position <= 3)
    {
        s.readRecord(position);
    }
    else
    {
        cout << "Invalid position!";
    }

    return 0;
}