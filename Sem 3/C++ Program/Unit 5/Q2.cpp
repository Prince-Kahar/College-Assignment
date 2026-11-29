// Write a C++ program to read a list of integers in a vector and use find() algorithm to search for a given element. Display whether the element is found or not.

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

    int n, key;

    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> v(n);

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    cout << "Enter element to search: ";
    cin >> key;

    vector<int>::iterator it;
    it = find(v.begin(), v.end(), key);

    if (it != v.end())
        cout << "Element found!";
    else
        cout << "Element not found!";

    return 0;
}
