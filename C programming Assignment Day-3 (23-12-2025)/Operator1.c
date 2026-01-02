//Sum of 2 numbers by accepting 2 numbers from the user

#include<stdio.h>
int main() {
	int num1, num2, sum;
	printf("Enter first number: ");
	scanf("%d", &num1);
	printf("Enter second number: ");
	scanf("%d", &num2);
	sum = num1 +num2;
	printf("Sum is : %d\n", num1 + num2);
	return 0;
}
