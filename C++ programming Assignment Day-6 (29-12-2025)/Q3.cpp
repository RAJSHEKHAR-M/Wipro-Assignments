/*Name:- Maloth Rajshekhar
  Batch ID:- 58630 
  
  3. Employee ID Generator
		Create a class Employee with:
			Static data member nextID
			Automatically assign unique IDs to employees
*/ 

#include <iostream>
using namespace std;
class Employee {
private:
    int id;
    static int nextID; 
public:
    Employee() { 
        id = nextID++; 
    }
    void show() { 
        cout << "Employee ID: " << id << endl; 
    }
};
int Employee::nextID = 1;  
int main() {
    Employee e1, e2, e3;
    e1.show();  
    e2.show(); 
    e3.show();    
    return 0;
}

