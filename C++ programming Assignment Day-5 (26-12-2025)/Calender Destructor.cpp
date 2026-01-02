/*Implement the class Calendar with the given data and methods(functions) as given below.(using destructor)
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

#include<iostream>
using namespace std;
class Calendar{
    int day, month, Year;
public:
    Calendar(int d=1, int m=12, int y=2025){
        day = d;
        month = m;
        Year = y;
    }
    ~Calendar(){
        cout << day << "/" << month << "/" << Year << endl;
    }
    void setDate(int d=1, int m=12, int y=2025){
        day = d;
        month = m;
        Year = y;
    }
    bool valideDate(){
        return (day>=1 && month>=1 && month<=12 && day<=31);
    }
    int maxDays(){
        if(month==2) return 28;
        if(month==4||month==6||month==9||month==11) return 30;
        return 31;
    }
    bool isLeap(){
        return (Year%4==0);
    }
    int dayOfWeek(){
        return (day+month+Year)%7;
    }  
    void printCalendar(){
        cout << day << "/" << month << "/" << Year << endl;
    }
};
int main(){
    Calendar c(25,12,2025);
    return 0;
}

