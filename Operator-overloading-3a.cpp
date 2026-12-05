#include <bits/stdc++.h>
using namespace std;

class BankAccount
{
private:
    double balance;

public:
    BankAccount(double initialbalance) : balance(initialbalance) {}

    BankAccount operator+(const BankAccount &other) const
    {
        return BankAccount(this->balance + other.balance);
    }

    double getBalance() const
    {
        return balance;
    }
};

int main()
{
    BankAccount account1(2000.0);
    BankAccount account2(1000.0);

    BankAccount resultBalance = account1 + account2;

    cout << "Combined Account Balance: Tk" << resultBalance.getBalance() << endl;

    return 0;
}