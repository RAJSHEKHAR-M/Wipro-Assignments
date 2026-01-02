/* Perform multiplication through addition and division using Russian Peasant method. Print along the steps. (RussianPeasant.c)
13 * 24 ===> 312
----------------------------------------------------
first second --> result
13 24 --> 0 + 24
6 48 --> 24
3 96 --> 24 + 96 --> 120
1 192 --> 120 + 192 --> 312
Print res --> 312
*/

#include <stdio.h>
int main() {
    int first, second, result = 0;
    printf("Enter two numbers for multiplication: ");
    scanf("%d %d", &first, &second);
    printf("\n%d * %d => %d\n", first, second, first*second);
    printf("first    second    --> result\n");
    printf("%-8d%-12d--> 0 + %d\n", first, second, second);
    while(first > 1) {
        first = first / 2;      
        second = second * 2;    
        if(first % 2 == 1) {    
            result = result + second;
            printf("%-8d%-12d--> %d + %d --> %d\n", 
                   first, second, result-second, second, result);
        }
        else {
            printf("%-8d%-12d\n", first, second);
        }
    }
    printf("%-8d%-12d--> %d + %d --> %d\n", 1, second, result, second, result+second);
    printf("Print res --> %d\n", result + second);    
    return 0;
}

