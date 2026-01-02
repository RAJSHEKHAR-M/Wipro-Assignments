/*8 1. Accept a number  10
		10   11  12  13 ...   19
	10	100	 110 120 130	  190		
	11  110  121 132 143 . .. 209
	12 
	.
	.
	19
	*/
	
#include <stdio.h>
int main() {
    int start, row, col;
    printf("Accept a number : ");
    scanf("%d", &start);
    for(row = start; row < start + 10; row++) {
        printf("%d\t", row);
        for(col = 0; col < 10; col++) {
            printf("%d\t", row * (col + 1));
        }
        printf("\n");
    }    
    return 0;
}

