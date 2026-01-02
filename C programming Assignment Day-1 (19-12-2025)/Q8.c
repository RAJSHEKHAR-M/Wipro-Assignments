/* Check Whether given number is prime or not?
scenario #1:
	Enter a num: 100
	100 is NOT a prime 	
scenario #2:
	Enter a num: 101
	101 is a prime 
*/

#include <stdio.h>
int main() {
    int num, i, isPrime = 1;
    printf("Enter a num: ");
    scanf("%d", &num);
    if(num <= 1) {
        printf("%d is NOT a prime\n", num);
        return 0;
    }
    for(i = 2; i <= num/2; i++) {
        if(num % i == 0) {
            isPrime = 0;  
            break;
        }
    }
    if(isPrime == 1) {
        printf("%d is a prime\n", num);
    }
    else {
        printf("%d is NOT a prime\n", num);
    }    
    return 0;
}

