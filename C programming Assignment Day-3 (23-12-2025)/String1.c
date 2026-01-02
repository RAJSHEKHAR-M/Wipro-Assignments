// 1. char str[] = "Have a lengthy string here" Count the number of words, characters and spaces.

#include <stdio.h>
int main() {
    char str[] = "Have a lengthy string here";
    int words = 0, chars = 0, spaces = 0;
    int i = 0;
    while(str[i] != '\0') {
        chars++;
        if(str[i] == ' ') {
            spaces++;
        }
        i++;
    }
    words = spaces + 1;
    printf("String: %s\n", str);
    printf("Total characters: %d\n", chars);
    printf("Total spaces: %d\n", spaces);
    printf("Total words: %d\n", words);    
    return 0;
}
