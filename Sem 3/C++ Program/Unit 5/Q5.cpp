// Write a C++ program to read N integers in a vector and use max_element() and min_element() to find and display the largest and smallest elements.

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

    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> v(n);

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    int maximum = *max_element(v.begin(), v.end());
    int minimum = *min_element(v.begin(), v.end());

    cout << "\nMaximum Element = " << maximum;
    cout << "\nMinimum Element = " << minimum;

    return 0;
}
