/* Implement the class Calendar with the given data and methods(functions) as given below.
    class Calendar{
      int day, month, Year;//private by default
    public:
      void setDate(int dd=1, mm=12, int yyyy=2025);
      bool valideDate();
      int dayOfWeek();
      int maxDays();
      bool isLeap();
      void printCalendar();      
    };

*/

#include <iostream>
using namespace std;
class Calendar {
    int day, month, year;
public:
    void setDate(int dd = 1, int mm = 12, int yyyy = 2025) {
        day = dd;
        month = mm;
        year = yyyy;
    }
    bool isLeap() {
        if (year % 400 == 0) return true;
        if (year % 100 == 0) return false;
        return (year % 4 == 0);
    }
    int maxDays() {
        if (month == 2) return isLeap() ? 29 : 28;
        if (month == 4 || month == 6 || month == 9 || month == 11) return 30;
        return 31;
    }
    bool valideDate() {
        return (year > 0 && month >= 1 && month <= 12 && day >= 1 && day <= maxDays());
    }
    int dayOfWeek() {
        long totalDays = 0;
        for (int y = 1900; y < year; y++) {
            totalDays += ( (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0) ) ? 366 : 365;
        }
        int months[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        if (isLeap()) months[2] = 29;
        for (int m = 1; m < month; m++) {
            totalDays += months[m];
        }
        totalDays += (day - 1);
        return totalDays % 7; 
    }
    void printCalendar() {
        if (!valideDate()) {
            cout << "Invalid Date!" << endl;
            return;
        }
        cout << "\nDate: " << day << "/" << month << "/" << year << endl;
        cout << "Mon Tue Wed Thu Fri Sat Sun" << endl;
        int originalDay = day;
        day = 1; 
        int startDay = dayOfWeek();
        day = originalDay;
        for (int i = 0; i < startDay; i++) cout << "    ";
        for (int d = 1; d <= maxDays(); d++) {
            if (d < 10) cout << " ";
            cout << d << "  ";
            if ((d + startDay) % 7 == 0) cout << endl;
        }
        cout << endl;
    }
};
int main() {
    Calendar c;
    c.setDate(26, 12, 2025);
    c.printCalendar();
    return 0;
}
