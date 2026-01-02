// Condition problem 1

#include <stdio.h>
int main() {
    char name[25];
    int age;
    printf("Enter name: ");
    scanf("%s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("\n%s is ", name);
    if(age >= 5) {
        printf("eligible for Elementary School");
    }
    else if(age >= 11) {
        printf("eligible for Middle School");
    }
    else if(age >= 14) {
        printf("eligible for High School");
    }
    else if(age >= 16) {
        printf("eligible for Pre-University");
    }
    else if(age >= 18) {
        printf("eligible for Under Graduation");
    }
    else if(age >= 21) {
        printf("an Adult");
    }
    else {
        printf("too young for school");
    }
    printf(".\n");    
    return 0;
}

