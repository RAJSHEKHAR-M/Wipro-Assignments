/* Name:-Maloth Rajshekhar
   Batch ID:- 58630
   
  Problems #1. Shape Drawing System

	Shape
	 |-- Circle
	 |-- Rectangle
	 |-- Triangle

	Requirements:
		Base class Shape with virtual function draw()
		Derived classes override draw()
		Use Shape* to call draw() for different objects 
*/

#include <iostream>
using namespace std;
class Shape {
public:
    virtual void draw() {
        cout << "Drawing Shape" << endl;
    }
    virtual ~Shape() {}  // Virtual destructor = SAFE
};
class Circle : public Shape {
public:
    void draw() override {
        cout << "Drawing Circle" << endl;
    }
};
class Rectangle : public Shape {
public:
    void draw() override {
        cout << "Drawing Rectangle" << endl;
    }
};
class Triangle : public Shape {
public:
    void draw() override {
        cout << "Drawing Triangle" << endl;
    }
};
int main() {
    Shape* shapes[] = { new Circle(), new Rectangle(), new Triangle() };
    for(int i = 0; i < 3; i++) {
        shapes[i]->draw();  
        delete shapes[i];
    }    
    return 0;
}

