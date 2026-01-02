/* dayOfWeekV2.c --> After finding the day Of Week using the previous done solution. Extend the same by printing the calendar of any given month and Year.

if for example: Month and Year: 12 2025 --> w --> 1

Su Mo Tu We Th Fr Sa
1 2 3 4 5 6
7 8 9 10 11 12 13
14 15 16 17 18 19 20
21 22 23 24 25 26 27
28 29 30
Just 30 days for every month for the time being.
Next:
Try to understand the following keywords used in loops:
break
continue
*/

#include <stdio.h>
int main() {
    int day, month, year, dayOfWeek;
    int i, currentDay = 1;
    printf("Enter Month and Year (mm yyyy): ");
    scanf("%d %d", &month, &year);
    if(month == 1 || month == 2) {
        month = month + 12;
        year = year - 1;
    }
    int century = year / 100;
    int yearOfCentury = year % 100;
    dayOfWeek = 0 + ((13*(month+1))/5) + yearOfCentury + (yearOfCentury/4) + (century/4) + (5*century);
    dayOfWeek = dayOfWeek % 7;
    printf("\nMonth: %d, Year: %d --> Weekday starts with: %d\n", month, year, dayOfWeek);
    printf("\nSu Mo Tu We Th Fr Sa\n");
    for(i = 0; i < dayOfWeek; i++) {
        printf("   ");
    }
    for(i = 1; i <= 30; i++) {
        printf("%2d ", i);
        if((dayOfWeek + i - 1) % 7 == 0) {
            printf(" <-- BREAK (Sunday skipped next)");
            break;  
        }
        if((dayOfWeek + i - 1) % 7 == 5) {
            printf("  <-- CONTINUE (Friday skipped)");
            continue;  
        }
        if((dayOfWeek + i - 1) % 7 == 6) {
            printf("\n");
        }
    }
    printf("\n");    
    return 0;
}

