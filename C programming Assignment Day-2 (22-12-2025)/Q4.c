/* Implement printCalendarV1.c by dividing the logic into sub-tasks(functions). Function names and prototypes given below.	
		int isLeap(Year);//
		int maxDays(month, Year); //
		int dayOfWeek(day, month, Year);
		void printCalendar(month, Year);
*/

#include <stdio.h>
int isLeap(int year) {
    if (year % 4 == 0) {
        return 1; 
    }
    return 0; 
}
int maxDays(int month, int year) {
    if (month == 2) {
        if (isLeap(year) == 1) return 29;
        else return 28;
    }
    if (month == 4 || month == 6 || month == 9 || month == 11) {
        return 30;
    }
    return 31;
}
int dayOfWeek(int day, int month, int year) {
    int d = day;
    int m = month;
    int y = year;
    int dayResult = (d += m < 3 ? y-- : y - 2, 23 * m / 9 + d + 4 + y / 4 - y / 100 + y / 400) % 7;
    return dayResult;
}
void printCalendar(int month, int year) {
    int i, d;
    int totalDays = maxDays(month, year);
    int startColumn = dayOfWeek(1, month, year);
    printf("Sun  Mon  Tue  Wed  Thu  Fri  Sat\n");
    for (i = 0; i < startColumn; i++) {
        printf("     ");
    }
    for (d = 1; d <= totalDays; d++) {
        printf("%-5d", d);
        if ((d + startColumn) % 7 == 0) {
            printf("\n");
        }
    }
    printf("\n");
}
int main() {
    int m, y;
    printf("Enter Month: ");
    scanf("%d", &m);
    printf("Enter Year: ");
    scanf("%d", &y);
    printCalendar(m, y);
    return 0;
}		
