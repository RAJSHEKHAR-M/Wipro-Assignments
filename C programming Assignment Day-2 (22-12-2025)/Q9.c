/*Declare an array of integers for storing 100 elements. 
	accept the first element from the user. Assign the next 99 values by running a loop. Print the array data/contents.
	
	printf("Enter the first value: ");
	scanf("%d", &arr[0]);
	
	Enter the first Value: 100
	100 101 102 103 104 .... 199

*/
#include <stdio.h>
int main() {
    int arr[100];
    int i;
    printf("Enter the first value: ");
    scanf("%d", &arr[0]);
    for (i = 1; i < 100; i++) {
        arr[i] = arr[i - 1] + 1;
    }
    for (i = 0; i < 100; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
