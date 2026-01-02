// Simple Interest Calcalulator by accepting principal, 
//rate and duration--> (P X R X T ) / 100	--> Interest.Amount = Principal + Interest.

#include<stdio.h>
int main() {
	float principal, rate, time, interest, amount;
	printf("Enter principal amount: ");
	scanf("%f", &principal);
    printf("Enter rate of interest: ");
	scanf("%f", &principal);
	printf("Enter time (in years): ");
	scanf("%f", &principal);
	interest = (principal * rate * time) / 100;
	amount = principal + interest;
	printf("Simple Interest = %.2f\n", interest);
	printf("Total Amount = %.2f\n", amount);
	return 0;	
}
