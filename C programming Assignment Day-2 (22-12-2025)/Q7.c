// Remove all the unnecessary things from the code and keep only necessary things so that it looks like a fresher has written the code.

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
