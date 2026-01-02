// Print first n numbers in fibonacci series, where n is accepted from user
#include <stdio.h>
int main() {
    int n, i, fib1 = 0, fib2 = 1, next;
    printf("Enter number of Fibonacci terms: ");
    scanf("%d", &n);
    printf("First %d Fibonacci numbers: ", n);
    if(n >= 1) {
        printf("%d ", fib1);
    }
    if(n >= 2) {
        printf("%d ", fib2);
    }
    for(i = 3; i <= n; i++) {
        next = fib1 + fib2;
        printf("%d ", next);
        fib1 = fib2;
        fib2 = next;
    }    
    printf("\n");
    return 0;
}

