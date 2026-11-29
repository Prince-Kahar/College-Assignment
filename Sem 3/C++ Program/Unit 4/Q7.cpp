// Write a C++ program to open a file and handle file opening errors using exception handling.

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

int main()
{
    clearScreen();

    ifstream fin;

    try
    {
        fin.open("data.txt");

        if (!fin.is_open())
            throw "File cannot be opened!";

        cout << "File opened successfully!";

        fin.close();
    }
    catch (const char* msg)
    {
        cout << "Error: " << msg;
    }

    return 0;
}
