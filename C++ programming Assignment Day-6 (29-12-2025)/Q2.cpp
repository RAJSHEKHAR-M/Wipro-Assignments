/*Name:- Maloth Rajshekhar
  Batch ID:- 58630 
 
  2. Object Counter:
		Create a class Counter with:
			A static data member to count number of objects created
			Increment count in constructor
			Display total objects created
*/ 

#include <iostream>
using namespace std;
class Counter {
private:
    static int count; 
public:
    Counter() { 
        count++; 
    }
    static void show() { 
        cout << "Objects created: " << count << endl; 
    }
};
int Counter::count = 0; \
int main() {
    Counter c1, c2, c3;   
    Counter::show();          
    return 0;
}

