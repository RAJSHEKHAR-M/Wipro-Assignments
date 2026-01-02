/*Implement the class BankAccount with the given data and methods as given below.(using Destructor)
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

#include<iostream>
#include<string>
using namespace std;
class BankAccount{
    string accNo;
    string name;
    double balance;
public:
    BankAccount(string no="1001", string n="User", double b=1000){
        accNo = no;
        name = n;
        balance = b;
    }
    ~BankAccount(){
        cout << "Account " << accNo << " closed. Balance: " << balance << endl;
    }
    void setAccount(string no="1001", string n="User", double b=1000){
        accNo = no;
        name = n;
        balance = b;
    }
    void deposit(double amt){
        balance += amt;
    }
    void withdraw(double amt){
        if(balance>=amt)
            balance -= amt;
    }  
    void displayBalance(){
        cout << "Balance: " << balance << endl;
    }
};
int main(){
    BankAccount b("1234", "Ravi", 5000);
    return 0;
}

