#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    int acc;
    string holdername;
    double balance;

public:

    BankAccount(int a, string h, double b) {
        acc = a;
        holdername = h;
        balance = b;
    }


    void Deposit(double amount) {
        balance = balance + amount;
    }


    void Deposit(double amount, double bonus) {
        balance = balance + amount + bonus;
    }


    void withdraw(double amount) {
        if (balance >= amount) {
            balance = balance - amount;
            cout << "Withdraw Successful!" << endl;
            cout << "Your Current Balance is: " << balance << endl;
        } else {
            cout << "Insufficient Balance!" << endl;
        }
    }


    void display() {
        cout << "Account No   : " << acc << endl;
        cout << "Holder Name  : " << holdername << endl;
        cout << "Balance      : " << balance << endl;
        cout << "" << endl;
    }
};

int main() {
    BankAccount b1(3330, "Iftekhar", 200);
    b1.Deposit(500);
    b1.withdraw(100);
    b1.display();

    BankAccount b2(3299, "Tohi", 6000);
    b2.withdraw(40);
    b2.display();

    return 0;
}
