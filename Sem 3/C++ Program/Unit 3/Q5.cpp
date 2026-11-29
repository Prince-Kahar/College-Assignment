// Write a C++ program to demonstrate opening and closing files by creating a class Book containing book ID, book name, and price. Write the details into a file and then read them back after reopening the file.

#include <iostream>
#include <fstream>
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

class Book
{
    int bookID;
    string bookName;
    float price;

public:
    void getData()
    {
        cout << "Enter Book ID: ";
        cin >> bookID;

        cout << "Enter Book Name: ";
        cin >> bookName;

        cout << "Enter Price: ";
        cin >> price;
    }

    void writeData()
    {
        ofstream fout("book.txt");

        fout << bookID << " "
             << bookName << " "
             << price << endl;

        fout.close();
    }

    void readData()
    {
        ifstream fin("book.txt");

        fin >> bookID >> bookName >> price;

        fin.close();

        cout << "\n--- Book Details ---\n";
        cout << "Book ID: " << bookID << endl;
        cout << "Book Name: " << bookName << endl;
        cout << "Price: " << price << endl;
    }
};

int main()
{
    clearScreen();

    Book b;
    b.getData();
    b.writeData();

    cout << "\nData written successfully!\n";

    b.readData();

    return 0;
}
