// rite a C++ program to read integers in a vector and use iterator to multiply each element by 2 and display the modified vector. 

#include <iostream>
#include <vector>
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

    vector<int>::iterator it;

    for (it = v.begin(); it != v.end(); it++)
    {
        *it = *it * 2;
    }

    cout << "\nModified Vector:\n";
    for (it = v.begin(); it != v.end(); it++)
    {
        cout << *it << " ";
    }

    return 0;
}
