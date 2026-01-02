/*Accept a number from the user. Print it with its correct suffix. (numSuffix.c)
Enter the number : 1
Output: 1st
Enter the number : 2
Output: 2nd
Enter the number : 23
Output: 23rd
Enter the number : 111
Output: 111th 
*/

#include <stdio.h>
int main() {
    int num;
    printf("Enter the number : ");
    scanf("%d", &num);
    int lastDigit = num % 10;
    int lastTwo = num % 100;
    printf("%d", num);
    if(lastTwo == 11 || lastTwo == 12 || lastTwo == 13) {
        printf("th");
    }
    else if(lastDigit == 1) {
        printf("st");
    }
    else if(lastDigit == 2) {
        printf("nd");
    }
    else if(lastDigit == 3) {
        printf("rd");
    }
    else {
        printf("th");
    }
    printf("\n");    
    return 0;
}

