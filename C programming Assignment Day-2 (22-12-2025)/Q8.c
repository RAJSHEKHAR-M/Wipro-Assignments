// Write a recursive function to find the nth number in the fibonacci series.

#include <stdio.h>
int fibo(int n) {
    if (n == 0 || n == 1) {
        return n;
    }
    return fibo(n - 1) + fibo(n - 2);
}
int main() {
    int n;
    printf("Enter the position (n): ");
    scanf("%d", &n);
    printf("The %dth Fibonacci number is: %d\n", n, fibo(n));
    return 0;
}
