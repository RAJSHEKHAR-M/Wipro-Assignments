/* Name:-Maloth Rajshekhar
   Batch ID:- 58630
   
  Problems #3. Banking Account System

	Account
	 |-- SavingsAccount
	 |-- CurrentAccount
	 |-- FixedDepositAccount

	Requirements
		Virtual functions: calculateInterest(), display()
		Use base-class references
		Add virtual destructor	 
*/

#include <iostream>
#include <iomanip>
using namespace std;
class Account {
public:
    virtual double calculateInterest() = 0;
    virtual void display() = 0;
    virtual ~Account() {}  
};
class SavingsAccount : public Account {
    double balance;
public:
    SavingsAccount(double b) : balance(b) {}
    double calculateInterest() override {
        return balance * 0.04; 
    }
    void display() override {
        cout << "Savings: $" << fixed << setprecision(2) << balance 
             << ", Interest: $" << calculateInterest() << endl;
    }
};
class CurrentAccount : public Account {
    double balance;
public:
    CurrentAccount(double b) : balance(b) {}
    double calculateInterest() override {
        return 0.0; 
    }
    void display() override {
        cout << "Current: $" << fixed << setprecision(2) << balance 
             << ", Interest: $" << calculateInterest() << endl;
    }
};
class FixedDepositAccount : public Account {
    double balance;
public:
    FixedDepositAccount(double b) : balance(b) {}
    double calculateInterest() override {
        return balance * 0.07;  
    }
    void display() override {
        cout << "FixedDeposit: $" << fixed << setprecision(2) << balance 
             << ", Interest: $" << calculateInterest() << endl;
    }
};
int main() {
    Account* accounts[] = { new SavingsAccount(1000), 
                           new CurrentAccount(5000), 
                           new FixedDepositAccount(10000) };
    for(int i = 0; i < 3; i++) {
        accounts[i]->display();  
        delete accounts[i];
    }    
    return 0;
}

