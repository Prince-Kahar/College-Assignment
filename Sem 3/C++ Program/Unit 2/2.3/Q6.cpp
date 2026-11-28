/*

Write a C++ program to demonstrate the use of the this pointer by creating a class Box containing the data members length, width, and height. Use the this pointer to resolve the ambiguity between local variables and data members and calculate the volume.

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

class Box
{
    float length, width, height;

public:
    Box(float length, float width, float height)
    {
        this->length = length;
        this->width = width;
        this->height = height;
    }

    float volume()
    {
        return length * width * height;
    }
};

int main()
{
    clearScreen();
    
    Box b(10, 20, 30);
    cout << "Volume is : " << b.volume() << "\n";

    return 0;
}
