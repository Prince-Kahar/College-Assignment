// Write a C++ program to demonstrate error handling in file operations by creating a class Account containing account number and balance. Display an appropriate error message if the file cannot be opened for reading or writing.
// Hint: Use the fail() or is_open() member function.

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

class Account
{
    int accountNo;
    float balance;

public:
    void getData()
    {
        cout << "Enter Account Number: ";
        cin >> accountNo;

        cout << "Enter Balance: ";
        cin >> balance;
    }

    void writeData()
    {
        ofstream fout("account.txt");

        if (!fout.is_open())
        {
            cout << "\nError: File cannot be opened for writing!";
            return;
        }

        fout << accountNo << " " << balance;

        fout.close();

        cout << "\nData written successfully!";
    }

    void readData()
    {
        ifstream fin("account.txt");

        if (!fin.is_open())
        {
            cout << "\nError: File cannot be opened for reading!";
            return;
        }

        fin >> accountNo >> balance;

        fin.close();

        cout << "\n--- Account Details ---\n";
        cout << "Account Number: " << accountNo << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main()
{
    clearScreen();

    Account a;
    a.getData();
    a.writeData();
    a.readData();

    return 0;
}