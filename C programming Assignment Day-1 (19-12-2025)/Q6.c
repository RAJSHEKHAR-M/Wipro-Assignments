// Write a program to add all the numbers which are multiples of 5 & 7 below 1000000(1 million(10 Lakhs)).

#include <stdio.h>
int main() {
    int i;
    long long sum = 0;
    printf("Adding multiples of 5 AND 7 below 1000000...\n\n");
    for(i = 1; i < 1000000; i++) {
        if(i % 5 == 0 && i % 7 == 0) {
            sum = sum + i;
        }
    }
    printf("Total sum = %lld\n", sum);    
    return 0;
}

