#include <iostream>
using namespace std;
void printCalendar(int d = 1, int m = 12, int y = 2025) {
    cout << "Date: " << d << "/" << m << "/" << y << endl;
}
int main() {
    int day, month, year;
    cout << "Default Date: ";
    printCalendar();
    cout << "Enter day: ";
    cin >> day;
    cout << "Enter month: ";
    cin >> month;
    cout << "Enter year: ";
    cin >> year;
    cout << "Your Date: ";
    printCalendar(day, month, year);
    return 0;
}
