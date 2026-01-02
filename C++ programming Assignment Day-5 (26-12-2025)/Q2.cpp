/* Simple Interest
			Create a function simpleInterest() with:
				Principal
				Rate (default = 5%)
				Time (default = 1 year)
*/

#include <iostream>
using namespace std;
float simpleInterest(float p, float r = 5.0, int t = 1) {
    return (p * r * t) / 100;
}
int main() {
    float principal;
    cout << "Enter the Principal amount: ";
    cin >> principal;
    cout << "Simple Interest (at 5% for 1 year): " << simpleInterest(principal) << endl;
    return 0;
}				
