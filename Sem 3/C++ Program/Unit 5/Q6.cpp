// Write a C++ program to copy elements from one vector to another using copy() algorithm and display both vectors.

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

    vector<int> v1(n);
    vector<int> v2(n);

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> v1[i];
    }

    copy(v1.begin(), v1.end(), v2.begin());

    cout << "\nOriginal Vector:\n";
    for (int i = 0; i < n; i++)
    {
        cout << v1[i] << " ";
    }

    cout << "\nCopied Vector:\n";
    for (int i = 0; i < n; i++)
    {
        cout << v2[i] << " ";
    }

    return 0;
}
