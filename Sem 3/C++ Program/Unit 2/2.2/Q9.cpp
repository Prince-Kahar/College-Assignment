/*

Write a C++ program to demonstrate user-defined conversion by creating a class Distance that converts a distance in meters into kilometers using a conversion operator.

*/

#include <iostream>
using namespace std;

void clearScreen()
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

class Distance
{
    float meters;

public:
    Distance(float m)
    {
        meters = m;
    }

    operator float ()
    {
        return meters / 1000;
    }
};

int
main()
{
    clearScreen();

    Distance d(500000);
    float kilo = d;

    cout << "Kilometer is : " << kilo << "km\n";
    return 0;
}
