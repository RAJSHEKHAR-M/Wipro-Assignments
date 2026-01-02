/*swap 2 values
void swap(int * int *);
void swap(int &, int &);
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

