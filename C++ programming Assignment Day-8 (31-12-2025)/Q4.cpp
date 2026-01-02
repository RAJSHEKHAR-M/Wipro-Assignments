/* Name:-Maloth Rajshekhar
   Batch ID:- 58630
   
  Create the following hierarchy without virtual inheritance:

        Person
       /      \
   Student    Employee
       \      /
        Intern
		
Requirements
	Person has name
	Student has rollNo
	Employee has empId
	Intern inherits from both Student and Employee
Tasks --> Perform before virtual inheritance
	Try accessing name from Intern
	Observe and explain the ambiguity error
	Print object sizes
	Access name unambiguously
	Verify only one Person subobject exists
	Compare memory size before and after	
	Observe constructor call order
	Modify constructors to accept parameters
	Initialize Person correctly from Intern class 
*/

#include <iostream>
#include <string>
using namespace std;
class Person {
public:
    string name;
    Person(string n = "Unknown") : name(n) {
        cout << "Person(\"" << name << "\")" << endl;
    }
};
class Student : public Person {
public:
    int rollNo;
    Student(string n, int r) : Person(n), rollNo(r) {
        cout << "Student(" << rollNo << ")" << endl;
    }
};
class Employee : public Person {
public:
    int empId;
    Employee(string n, int e) : Person(n), empId(e) {
        cout << "Employee(" << empId << ")" << endl;
    }
};
class Intern : public Student, public Employee {  
public:
    Intern(string n, int r, int e) : Student(n, r), Employee(n, e) {
        cout << "Intern()" << endl;
    }
    void show() {
    	
    }
};
int main() {
    cout << "=== SIZES ===" << endl;
    cout << "Person: " << sizeof(Person) << endl;     
    cout << "Student: " << sizeof(Student) << endl;    
    cout << "Employee: " << sizeof(Employee) << endl;  
    cout << "Intern: " << sizeof(Intern) << endl; 
    cout << "\n=== TRY CREATE INTERN ===" << endl;
    cout << "\n=== ACCESS AMBIGUOUS ===" << endl;
    Intern i("Rajshekhar", 2105381, 3241);
    cout << "Student::name = " << i.Student::name << endl;      
    cout << "Employee::name = " << i.Employee::name << endl;    
    cout << "rollNo = " << i.rollNo << endl;
    cout << "empId = " << i.empId << endl;
    cout << "\n=== 2 PERSONS CONFIRMED ===" << endl;
    cout << "&Student::name = " << &i.Student::name << endl;
    cout << "&Employee::name = " << &i.Employee::name << endl;    
    return 0;
}

