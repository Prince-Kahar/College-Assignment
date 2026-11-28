/*

Write a C++ program to demonstrate pointers to derived classes by creating a base class Account and a derived class SavingAccount. Access the inherited data members and member functions using a derived class pointer.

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

class Account
{
protected:
    int accountNo;
    float balance;

public:
    void setAccount(int no, float bal)
    {
        accountNo = no;
        balance = bal;
    }

    void displayAccount()
    {
        cout << "Account Number : " << accountNo << "\n";
        cout << "Balance : " << balance << "\n";
    }
};

class SavingAccount : public Account
{
    float interestRate;

public:
    void setInterestRate(float rate)
    {
        interestRate = rate;
    }

    void displayInterestRate()
    {
        cout << "Interest Rate : " << interestRate << "%\n";
    }
};

int main()
{
    clearScreen();

    SavingAccount s;
    SavingAccount *ptr;

    ptr = &s;

    ptr->setAccount(101, 50000);
    ptr->setInterestRate(7.5);

    ptr->displayAccount();
    ptr->displayInterestRate();

    
    return 0;
}
