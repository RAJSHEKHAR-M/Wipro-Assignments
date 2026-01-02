// Using a loop implement the following? 1 + 2 ^ 1 + 2 ^ 2 + 2 ^ 3 +... 2 ^ n 
//Where n is accepted from the user. Here n value cannot exceed 30 (validate using if).

#include <stdio.h>
int main() {
    int i, j;
    long long sum = 1, power = 1;
    printf("Enter i (<=30): ");
    scanf("%d", &i);
    if(i > 30) {
        printf("Error: i cannot exceed 30\n");
        return 1;
    }
    printf("Series: 1");
    for(j = 1; j <= i; j++) {
        power = power * 2;  
        sum = sum + power;
        printf(" + 2^%d", j);
    }
    printf("\nTotal sum = %lld\n", sum);    
    return 0;
}

