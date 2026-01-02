/* Adjust your arithmetic operators problem(Day of the week) by adding the conditions on the month, Year. (dayOfWeekV1.c)
Here you can also modify to accept dd,mm,yyyy from the user. 
*/

#include <stdio.h>
int main() {
    int day, month, year;
    int dayOfWeek;
    printf("Enter date (dd mm yyyy): ");
    scanf("%d %d %d", &day, &month, &year);
    if(month == 1 || month == 2) {
        month = month + 12;
        year = year - 1;
    }
    int century = year / 100;
    int yearOfCentury = year % 100;
    dayOfWeek = day + ((13*(month+1))/5) + yearOfCentury + 
                (yearOfCentury/4) + (century/4) + (5*century);
    dayOfWeek = dayOfWeek % 7;
    printf("Day of week: ");
    if(dayOfWeek == 0) printf("Sunday");
    else if(dayOfWeek == 1) printf("Monday");
    else if(dayOfWeek == 2) printf("Tuesday");
    else if(dayOfWeek == 3) printf("Wednesday");
    else if(dayOfWeek == 4) printf("Thursday");
    else if(dayOfWeek == 5) printf("Friday");
    else printf("Saturday");
    printf("\n");    
    return 0;
}

