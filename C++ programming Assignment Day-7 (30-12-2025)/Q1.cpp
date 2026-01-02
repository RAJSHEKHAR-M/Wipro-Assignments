/* Name:-Maloth Rajshekhar
   Batch ID:- 58630
   1. Implement your class Complex. with real and imag as data members.
provide basic + and - operator overloading along with the insertion(<<) operator
   
*/

#include <iostream>
using namespace std;
class Complex {
public:
    double real;
    double imag;
    Complex(double r=0, double i=0) {
        real = r;
        imag = i;
    }
    Complex operator+(Complex c) {
        Complex result;
        result.real = real + c.real;
        result.imag = imag + c.imag;
        return result;
    }
    Complex operator-(Complex c) {
        Complex result;
        result.real = real - c.real;
        result.imag = imag - c.imag;
        return result;
    }
};
ostream& operator<<(ostream& out, Complex c) {
    out << c.real << " + " << c.imag << "i";
    return out;
}
int main() {
    Complex c1(3, 4);  
    Complex c2(1, 2);   
    cout << "c1 = " << c1 << endl;
    cout << "c2 = " << c2 << endl;
    cout << "c1 + c2 = " << (c1 + c2) << endl;  
    cout << "c1 - c2 = " << (c1 - c2) << endl;     
    return 0;
}

