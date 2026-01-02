/*swap 2 values
void swap(int * int *);
void swap(int &, int &);
*/

#include <iostream>
using namespace std;
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}
int main() {
    int x = 10, y = 20;
    cout << "Original: x = " << x << ", y = " << y << endl;
    swap(&x, &y);
    cout << "After Pointer Swap: x = " << x << ", y = " << y << endl;
    swap(x, y);
    cout << "After Reference Swap (back to original): x = " << x << ", y = " << y << endl;
    return 0;
}
