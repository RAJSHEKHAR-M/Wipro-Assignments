/*Name:- Maloth Rajshekhar
  Batch ID:- 58630 
PURPOSE:-
Problem #1:
-----------
	Implement a class MyString so that, 
	1. It represents an array of characters which is allocated dynamically 
	2. Perform deep copy by defining default, single parameterized and copy constructor. Also provide destructor.
*/	

#include <iostream>
using namespace std;
class MyString {
private:
    char* data;
    unsigned int len;

public:
    MyString() {
        len = 0;
        data = new char[1];
        data[0] = '\0';
    }
    MyString(const char* str) {
        len = 0;
        while(str[len] != '\0') len++;
        data = new char[len + 1];
        for(unsigned int i = 0; i <= len; i++) {
            data[i] = str[i];
        }
    }
    MyString(const MyString& other) {
        len = other.len;
        data = new char[len + 1];
        for(unsigned int i = 0; i <= len; i++) {
            data[i] = other.data[i];
        }
    }
    ~MyString() {
        delete[] data;
    }
    unsigned int size() const { return len; }
    const char* cStr() const { return data; }
    void disp() const {
        cout << "Len: " << len << ", \"" << data << "\"" << endl;
    }
};
int main() {
    MyString s1("Hello");
    MyString s2;
    MyString s3 = s1;
    s1.disp();
    s2.disp();
    s3.disp();
    return 0;
}

