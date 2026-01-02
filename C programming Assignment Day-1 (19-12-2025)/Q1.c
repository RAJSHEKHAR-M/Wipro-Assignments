/*Accept a number from the user, print whether the given number is even or odd.(evenOdd.c)
Accept a number: 100
100 is an Even number
Accept a number: 101
101 is an Odd number*/

#include <stdio.h>
int main() {
    int num;
    printf("Accept a number: ");
    scanf("%d", &num);
    if(num % 2 == 0) {
        printf("%d is an Even number\n", num);
    }
    else {
        printf("%d is an Odd number\n", num);
    }    
    return 0;
}

