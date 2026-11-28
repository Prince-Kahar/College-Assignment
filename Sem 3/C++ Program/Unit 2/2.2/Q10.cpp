/*

Write a C++ program to compare the two methods of user-defined conversion by creating a class Time that converts an integer value into a Time object using a constructor and also converts a Time object back into an integer using a conversion operator. Display the results of both conversion methods.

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
    int minutes;

public:
    Time(int m)
    {
        minutes = m;
    }
    operator int()
    {
        return minutes;
    }
    void display()
    {
        cout << "Time : " << minutes / 60 << " hours " << minutes % 60 << " minutes\n";
    }
};
int main()
{
    clearScreen();
    
    int value = 150;
    Time t = value;
    cout << "After converting integer to Time object:\n";
    t.display();

    int result = t;
    cout << "\nAfter converting Time object to integer:\n";
    cout << "Total minutes : " << result << "\n";
    return 0;
}
