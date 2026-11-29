// Write a C++ program to store student names and marks in a map and use iterator to traverse and display all the records.

#include <iostream>
#include <map>
#include <string>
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

int main()
{
    clearScreen();

    int n;

    cout << "Enter number of students: ";
    cin >> n;

    map<string, int> students;

    string name;
    int marks;

    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;

        students[name] = marks;
    }

    cout << "\n--- Student Records ---\n";

    map<string, int>::iterator it;

    for (it = students.begin(); it != students.end(); it++)
    {
        cout << "Name: " << it->first;
        cout << " | Marks: " << it->second << endl;
    }

    return 0;
}
