/*Implement the class BankAccount with the given data and methods as given below.
    Data:
        Account number
      Account holder name
      Balance
        Provide functions to:
      setAccount --> Initial value of number, name and balance, 
          Deposit money
          Withdraw money
          Display balance
*/

#include <iostream>
#include <string>
using namespace std;
class BankAccount {
    string accountNumber;
    string accountHolder;
    float balance;
public:
    void setAccount(string num, string name, float bal) {
        accountNumber = num;
        accountHolder = name;
        balance = bal;
    }
    void deposit(float amount) {
        balance = balance + amount;
        cout << "Successfully deposited: " << amount << endl;
    }
    void withdraw(float amount) {
        if (amount <= balance) {
            balance = balance - amount;
            cout << "Successfully withdrawn: " << amount << endl;
        } else {
            cout << "Error: You do not have enough money!" << endl;
        }
    }
    void displayBalance() {
        cout << "Account Details:" << endl;
        cout << "Number: " << accountNumber << endl;
        cout << "Holder: " << accountHolder << endl;
        cout << "Current Balance: " << balance << endl;
    }
};
int main() {
    BankAccount myAcc;
    myAcc.setAccount("56378", "Rajshekhar", 1000.0);
    myAcc.displayBalance();
    cout << "Depositing 500..." << endl;
    myAcc.deposit(500);
    cout << "Withdrawing 200..." << endl;
    myAcc.withdraw(200);
    myAcc.displayBalance();
    return 0;
}
