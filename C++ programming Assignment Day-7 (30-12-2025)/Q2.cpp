/* Name:-Maloth Rajshekhar
   Batch ID:- 58630
   
  2. 	Implement a class Time(hrs, min) 
			provide basic + and - operator overloading along with the insertion(<<) operator
			
			Time t1(2, 45), t2(1, 30);
			Time t3 = t1 + t2; //4:15 
*/

#include <iostream>
using namespace std;
class Time {
public:
    int hrs;
    int min;
    Time(int h=0, int m=0) {
        hrs = h;
        min = m;
    }
    Time operator+(Time t) {
        Time result;
        result.min = min + t.min;
        result.hrs = hrs + t.hrs + (result.min / 60);
        result.min = result.min % 60;
        return result;
    }
    Time operator-(Time t) {
        Time result;
        result.min = min - t.min;
        result.hrs = hrs - t.hrs;
        
        if (result.min < 0) {
            result.min += 60;
            result.hrs--;
        }
        return result;
    }
};
ostream& operator<<(ostream& out, Time t) {
    out << t.hrs << ":" << (t.min < 10 ? "0" : "") << t.min;
    return out;
}
int main() {
    Time t1(2, 45);
    Time t2(1, 30);
    cout << "t1 = " << t1 << endl;      // 2:45
    cout << "t2 = " << t2 << endl;      // 1:30
    cout << "t1 + t2 = " << (t1 + t2) << endl;  // 4:15
    cout << "t1 - t2 = " << (t1 - t2) << endl;  // 1:15    
    return 0;
}

