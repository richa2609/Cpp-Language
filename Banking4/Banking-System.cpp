#include <iostream>
using namespace std;

class BankAccount
{
protected:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    BankAccount(int accNo, string name, double bal)
    {
        accountNumber = accNo;
        accountHolderName = name;
        balance = bal;
    }

    void deposit(double amount)
    {
        balance += amount;
        cout << "Amount deposited successfully.\n";
    }

    void withdraw(double amount)
    {
        if (amount > balance)
        {
            cout << "Insufficient balance.\n";
        }
        else
        {
            balance -= amount;
            cout << "Withdrawal successful.\n";
        }
    }

    double getBalance()
    {
        return balance;
    }

    void displayAccount()
    {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolderName << endl;
        cout << "Balance: " << balance << endl;
    }
};

class SavingsAccount : public BankAccount
{
    double interestRate;

public:
    SavingsAccount(int accNo, string name, double bal, double rate)
        : BankAccount(accNo, name, bal)
    {
        interestRate = rate;
    }

    void calculateInterest()
    {
        double interest = balance * interestRate / 100;
        cout << "Interest: " << interest << endl;
    }
};

class CheckingAccount : public BankAccount
{
    double overdraftLimit;

public:
    CheckingAccount(int accNo, string name, double bal, double limit)
        : BankAccount(accNo, name, bal)
    {
        overdraftLimit = limit;
    }

    void checkOverdraft()
    {
        if (balance < -overdraftLimit)
            cout << "Overdraft limit exceeded!\n";
        else
            cout << "Within overdraft limit.\n";
    }
};

class FixedDepositAccount : public BankAccount
{
    int term;

public:
    FixedDepositAccount(int accNo, string name, double bal, int t)
        : BankAccount(accNo, name, bal)
    {
        term = t;
    }

    void calculateInterest()
    {
        double interest = balance * 0.05 * term;
        cout << "FD Interest: " << interest << endl;
    }
};

int main()
{

    SavingsAccount s1(101, "Richa", 5000, 5);
    CheckingAccount c1(102, "Aman", 3000, 1000);
    FixedDepositAccount f1(103, "Sara", 10000, 12);

    cout << "\nSavings Account\n";
    s1.displayAccount();
    s1.deposit(1000);
    s1.calculateInterest();

    cout << "\nChecking Account\n";
    c1.displayAccount();
    c1.withdraw(3500);
    c1.checkOverdraft();

    cout << "\nFixed Deposit Account\n";
    f1.displayAccount();
    f1.calculateInterest();

    return 0;
}