// Count of digits in a number. Where number is accepted from the user.

#include <stdio.h>
int main() {
    int num, temp, count = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num < 0 ? -num : num;
    while(temp > 0) {
        count++;
        temp = temp / 10;
    }
    printf("Number of digits: %d\n", count);    
    return 0;
}

