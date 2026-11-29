// Write a C++ program to read a list of integers and use count() algorithm to count the number of occurrences of a given element.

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

    cout << "Enter element to count: ";
    cin >> key;

    int result = count(v.begin(), v.end(), key);

    cout << "\nOccurrences = " << result;

    return 0;
}
