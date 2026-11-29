// Write a C++ program to read 10 integers in a vector and use STL sort() algorithm to arrange them in ascending order and display the sorted list.

#include <iostream>
#include <vector>
#include <algorithm>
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

    vector<int> v(10);

    cout << "Enter 10 integers:\n";
    for (int i = 0; i < 10; i++)
    {
        cin >> v[i];
    }

    sort(v.begin(), v.end());

    cout << "\nSorted List:\n";
    for (int i = 0; i < 10; i++)
    {
        cout << v[i] << " ";
    }

    return 0;
}