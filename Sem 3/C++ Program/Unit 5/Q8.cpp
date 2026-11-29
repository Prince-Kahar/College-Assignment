// Write a C++ program to read strings in a vector and use iterator to traverse and display all elements.

#include <iostream>
#include <vector>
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

    cout << "Enter number of strings: ";
    cin >> n;

    vector<string> v(n);

    cout << "Enter strings:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    cout << "\nStrings in Vector:\n";

    vector<string>::iterator it;

    for (it = v.begin(); it != v.end(); it++)
    {
        cout << *it << endl;
    }

    return 0;
}
