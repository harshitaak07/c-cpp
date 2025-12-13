#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
    int accNumber;
    string custName;
    string accType;
    int balance;
public:
    BankAccount(int acc, string name, string type, int bal)
    {
        accNumber = acc;
        custName = name;
        accType = type;
        balance = bal;
    }
    void deposit(int amount)
    {
        balance+=amount;
        cout << "Deposited: " << amount << endl;
    }
    void withdraw(int amount)
    {
        if (amount<=balance)
        {
            balance-= mount;
            cout<<"Withdrawn: "<<amount<<endl;
        }
        else
        {
            cout<<"Insufficient balance\n";
        }
    }
    void display()
    {
        cout << "Account Number: " << accNumber << endl;
        cout << "Customer Name: " << custName << endl;
        cout << "Account Type: " << accType << endl;
        cout << "Balance: " << balance << endl;
    }
};
int main()
{
    BankAccount b(101, "John", "Savings", 5000);
    int choice, amt;
    while (true)
    {
        cout << "\n1.Deposit 2.Withdraw 3.Display 4.Exit\n";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cin >> amt;
            b.deposit(amt);
            break;
        case 2:
            cin >> amt;
            b.withdraw(amt);
            break;
        case 3:
            b.display();
            break;
        case 4:
            return 0;
        }
    }
}
