/*Power Function
			Create a function power() where:
				Base is mandatory
				Exponent is optional (default = 2)
*/

#include <iostream>
using namespace std;
long power(int base, int exp = 2) {
    long result = 1;
    for (int i = 0; i < exp; i++) {
        result = result * base;
    }
    return result;
}
int main() {
    int b, e;
    cout << "Enter the base number: ";
    cin >> b;
    cout << "Square (default): " << power(b) << endl;
    cout << "Enter the exponent: ";
    cin >> e;
    cout << b << " raised to the power " << e << " is: " << power(b, e) << endl;
    return 0;
}
