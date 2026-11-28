/*

Write a C++ program to demonstrate user-defined conversion by creating a class Time that converts hours and minutes into the total number of minutes using a conversion function.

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

class Time
{
    int hours, minutes;

public:
    Time(int hour, int minute)
    {
        hours = hour;
        minutes = minute;
    }

    operator int()
    {
        return minutes + (hours * 60);
    }
};

int main()
{
    clearScreen();

    Time T(2, 30);
    int minute = T;

    cout << "Total Minutes = " << minute << "\n";
    
    return 0;
}
