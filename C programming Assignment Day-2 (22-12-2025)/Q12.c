/* Implement this
char *myStrCpy(char *, const char *);
or 
char []myStrCpy(char [], const char []); 
*/

#include <stdio.h>
char *myStrCpy(char dest[], const char src[]) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i]; 
        i++;             
    }
    dest[i] = '\0';
    return dest;
}
int main() {
    char source[] = "Hello";
    char destination[20]; 
    myStrCpy(destination, source);
    printf("Original: %s\n", source);
    printf("Copied:   %s\n", destination);
    return 0;
}


