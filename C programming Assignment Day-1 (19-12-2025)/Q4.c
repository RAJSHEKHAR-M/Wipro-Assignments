/* Write a program to print 1 .. 100 using all three loops:

for loop: 1 2 3 4 ..... 100
while loop: 1 2 3 4 ..... 100
do while loop: 1 2 3 4 ..... 100

Make sure you use single counter variable(re-use the same variable again in other loop).
*/

#include <stdio.h>
int main() {
    int i;
    printf("For loop: ");
    for(i = 1; i <= 100; i++) {
        printf("%d ", i);
    }
    printf("\n");
    printf("While loop: ");
    i = 1;
    while(i <= 100) {
        printf("%d ", i);
        i++;
    }
    printf("\n");
    printf("Do while loop: ");
    i = 1;
    do {
        printf("%d ", i);
        i++;
    } while(i <= 100);
    printf("\n");    
    return 0;
}

