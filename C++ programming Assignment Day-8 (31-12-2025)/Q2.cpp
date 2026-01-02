/* Name:-Maloth Rajshekhar
   Batch ID:- 58630
   
  Problems #2. Payment Gateway System

	PaymentMethod
	 |-- CreditCard
	 |-- DebitCard
	 |-- NetBanking 
	 |-- UPI

	Requirements:
		PaymentMethod is abstract
		Pure virtual function pay(double amount)
		Demonstrate polymorphism with base pointer 
*/

#include <iostream>
#include <iomanip>
using namespace std;
class PaymentMethod {
public:
    virtual void pay(double amount) = 0;  
    virtual ~PaymentMethod() {}
};
class CreditCard : public PaymentMethod {
public:
    void pay(double amount) override {
        cout << "Paid $" << fixed << setprecision(2) << amount << " via CreditCard" << endl;
    }
};
class DebitCard : public PaymentMethod {
public:
    void pay(double amount) override {
        cout << "Paid $" << fixed << setprecision(2) << amount << " via DebitCard" << endl;
    }
};
class NetBanking : public PaymentMethod {
public:
    void pay(double amount) override {
        cout << "Paid $" << fixed << setprecision(2) << amount << " via NetBanking" << endl;
    }
};
class UPI : public PaymentMethod {
public:
    void pay(double amount) override {
        cout << "Paid $" << fixed << setprecision(2) << amount << " via UPI" << endl;
    }
};
int main() {
    PaymentMethod* payments[] = { new CreditCard(), new DebitCard(), 
                                  new NetBanking(), new UPI() };
    double amounts[] = {100.50, 250.00, 75.25, 500.99};
    for(int i = 0; i < 4; i++) {
        payments[i]->pay(amounts[i]);  
        delete payments[i];
    }    
    return 0;
}

