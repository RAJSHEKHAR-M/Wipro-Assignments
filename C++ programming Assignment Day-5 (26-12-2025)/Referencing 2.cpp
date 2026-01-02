/*Find min, max of values in an array. Pass arr along with Min and Max as reference or Address as argument.
void findMinMax (int *arr, int size, int &min, int &max);
*/

#include <stdio.h>
void findMinMax(int *arr, int size, int *min, int *max) {
    int i;
    *min = arr[0];
    *max = arr[0];
    
    for(i = 1; i < size; i++) {
        if(arr[i] < *min) {
            *min = arr[i];
        }
        if(arr[i] > *max) {
            *max = arr[i];
        }
    }
}
int main() {
    int arr[] = {10, 5, 20, 3, 15};
    int size = 5;
    int min, max;    
    findMinMax(arr, size, &min, &max);
    printf("Min = %d, Max = %d\n", min, max);    
    return 0;
}

