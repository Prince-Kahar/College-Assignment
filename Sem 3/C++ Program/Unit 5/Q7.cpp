// Write a C++ program to read integers a vector and use swap() algorithm to swap the elements of two ranges (first half and second half) and display the result.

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

    cout << "Enter an even number of elements: ";
    cin >> n;

    if (n % 2 != 0)
    {
        cout << "Please enter an even number!";
        return 0;
    }

    vector<int> v(n);

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    for (int i = 0; i < n / 2; i++)
    {
        swap(v[i], v[i + n / 2]);
    }

    cout << "\nAfter Swapping:\n";
    for (int i = 0; i < n; i++)
    {
        cout << v[i] << " ";
    }

    return 0;
}
