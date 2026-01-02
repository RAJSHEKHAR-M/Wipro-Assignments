/* 1.Area Calculator
I
Create overloaded functions named area() to
calculate:
Area of a square
Area of a rectangle
Area of a circle
Requirements
Same function name
Different parameter lists
Use appropriate data types

*/

#include <iostream>
using namespace std;
int area(int side) {
    return side * side;
}
int area(int length, int breadth) {
    return length * breadth;
}
float area(float radius) {
    return 3.14 * radius * radius;
}
int main() {
    int s, l, b;
    float r;
    cout << "Enter the side of square: ";
    cin >> s;
    cout << "Area of square: " << area(s) << endl;
    cout << "Enter the length of rectangle: ";
    cin >> l;
    cout << "Enter the breadth of rectangle: ";
    cin >> b;
    cout << "Area of rectangle: " << area(l, b) << endl;
    cout << "Enter the radius of circle: ";
    cin >> r;
    cout << "Area of circle: " << area(r) << endl;
    return 0;
}
