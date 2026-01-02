/*Print 25 prime numbers from a given number.
	Accept a number: 100
	101 103 107 109 ...
*/

#include <stdio.h>
int main() {
    int start, count = 0, num;
    printf("Enter a number: ");
    scanf("%d", &start);
    num = start;
    while(count < 25) {
        int isPrime = 1;
        if(num <= 1) {
            isPrime = 0;
        }
        else {
            for(int i = 2; i <= num/2; i++) {
                if(num % i == 0) {
                    isPrime = 0;
                    break;
                }
            }
        }
        if(isPrime == 1) {
            printf("%d ", num);
            count++;
        }
        num++;  
    }
    printf("\n");    
    return 0;
}
	
