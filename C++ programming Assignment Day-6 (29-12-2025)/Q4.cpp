/*Name:- Maloth Rajshekhar
  Batch ID:- 58630 
  
 4. Singleton Counter (Controlled Instance)
		Create a class that:
			Uses static member to allow only one object
			Prevents multiple instantiations 
*/ 

#include <iostream>
using namespace std;
class Singleton {
private:
    static Singleton* instance;  
    Singleton() { 
        cout << "Singleton created ONCE" << endl; 
    }
public:
    static Singleton& get() {     
        if (!instance) {
            instance = new Singleton();
        }
        return *instance;
    }
    void show() { 
        cout << "Single object works!" << endl; 
    }
};
Singleton* Singleton::instance = nullptr;  
int main() {
    Singleton& s1 = Singleton::get(); 
    Singleton& s2 = Singleton::get();  
    s1.show();
    s2.show();    
    return 0;
}

