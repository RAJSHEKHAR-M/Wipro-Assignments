/*Use the function isPrime(num) written early, 
to check individual elements in the array for prime or not. If the element is prime, 
leave it as it is, else make the element 0. At the end you will have an array of prime numbers and zeros.

	Enter the first Value: 100
	100 101 102 103 104 .... 199
	0 101 0 103 0 0 0 107 ... 197 0 199
*/

#include <stdio.h>
int isPrime(int num) {
    int i;
    if(num <= 1) return 0;
    for(i = 2; i <= num/2; i++) {
        if(num % i == 0) return 0;
    }
    return 1;
}
int main() {
    int arr[100], n, i;
    printf("Enter the first Value: ");
    scanf("%d", &arr[0]);
    n = arr[0];
    for(i = 0; i <= 99; i++) {
        arr[i] = n + i;
    }
    for(i = 0; i <= 99; i++) {
        if(isPrime(arr[i]) == 0) {
            arr[i] = 0;
        }
    }
    for(i = 0; i <= 99; i++) {
        printf("%d ", arr[i]);
    }    
    return 0;
}

