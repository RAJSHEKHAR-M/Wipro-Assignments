// Convert given string(short/lengthy) to upper case lower case title case 

#include <stdio.h>
int main() {
    char str[100];
    int i;
    printf("Enter a string: ");
    gets(str); 
    printf("\nOriginal: %s\n", str);
    // For uppercase (a-z to A-Z: subtract 32)
    printf("UPPERCASE: ");
    for(i = 0; str[i] != '\0'; i++) {
        if(str[i] >= 'a' && str[i] <= 'z') {
            printf("%c", str[i] - 32);
        } else {
            printf("%c", str[i]);
        }
    }
    printf("\n");
    
    // For lowercase (A-Z to a-z: add 32)
    printf("lowercase: ");
    for(i = 0; str[i] != '\0'; i++) {
        if(str[i] >= 'A' && str[i] <= 'Z') {
            printf("%c", str[i] + 32);
        } else {
            printf("%c", str[i]);
        }
    }
    printf("\n");
    
    // For title case
    printf("Title Case: ");
    int firstLetter = 1; 
    for(i = 0; str[i] != '\0'; i++) {
        if(str[i] == ' ') {
            firstLetter = 1;  
        } else if(firstLetter == 1) {
            if(str[i] >= 'a' && str[i] <= 'z') {
                printf("%c", str[i] - 32);
            } else {
                printf("%c", str[i]);
            }
            firstLetter = 0;
        } else {
            if(str[i] >= 'A' && str[i] <= 'Z') {
                printf("%c", str[i] + 32);
            } else {
                printf("%c", str[i]);
            }
        }
    }
    printf("\n");
    return 0;
}

