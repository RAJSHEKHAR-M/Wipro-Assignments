/* Implement the class Calendar with the given data and methods(functions) as given below.(using constructor)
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
    int day, month, Year;
public:
    Calendar(int d = 1, int m = 12, int y = 2025) {
        day = d;
        month = m;
        Year = y;
    }
    void setDate(int d, int m, int y) {
        day = d;
        month = m;
        Year = y;
    }
    bool isLeap() {
        if (Year % 4 == 0) {
            if (Year % 100 == 0) {
                if (Year % 400 == 0)
                    return true;
                else
                    return false;
            }
            return true;
        }
        return false;
    }
    int maxDays() {
        if (month == 2) {
            if (isLeap()) {
                return 29;
            } else {
                return 28;
            }
        }
        if (month == 4 || month == 6 || month == 9 || month == 11) {
            return 30;
        }
        return 31;
    }
    bool valideDate() {
        if (Year < 1) return false;
        if (month < 1 || month > 12) return false;
        if (day < 1 || day > maxDays()) return false;
        
        return true;
    }
    int dayOfWeek() {
        int total = day + month + Year;
        return total % 7;
    }
    void printCalendar() {
        if (valideDate()) {
            cout << "Date: " << day << "-" << month << "-" << Year << endl;
            cout << "Maximum days in this month: " << maxDays() << endl;
            if (isLeap()) {
                cout << "Note: This is a leap year." << endl;
            }
        } else {
            cout << "The date is not valid!" << endl;
        }
    }
};
int main() {
    Calendar myDate(26, 12, 2025);
    cout << "Calendar" << endl;
    myDate.printCalendar();   
    return 0;
}
