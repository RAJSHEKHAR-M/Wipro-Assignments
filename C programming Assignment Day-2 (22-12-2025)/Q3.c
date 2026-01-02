//Implement a function isPrime(num), taking number as an argument returning integer (0 or 1 for false or true).

#include <stdio.h>
int isPrime(int num) {
    int i;
    if (num < 2) {
        return 0; 
    }
    for (i = 2; i < num; i++) {
        if (num % i == 0) {
            return 0; 
        }
    }
    return 1; 
}
int main() {
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);
    if (isPrime(number) == 1) {
        printf("%d is a prime number!\n", number);
    } else {
        printf("%d is NOT a prime number.\n", number);
    }
    return 0;
}

