// Reverse a number. Where number is accepted from the user.

#include <stdio.h>
int main() {
    int num, temp, reversed = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num < 0 ? -num : num;
    while(temp > 0) {
        reversed = reversed * 10 + temp % 10;
        temp = temp / 10;
    }
    printf("Reversed number: %d\n", reversed);    
    return 0;
}

