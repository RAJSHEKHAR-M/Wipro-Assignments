/* Implement this
int myStrCmp(const char *, const char *);
		or 
		int myStrCmp(const char [], const char []);
*/

#include <stdio.h>
int myStrCmp(const char s1[], const char s2[]) {
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i]) {
            break; 
        }
        i++;
    }
    return s1[i] - s2[i];
}
int main() {
    char str1[] = "apple";
    char str2[] = "apple";
    char str3[] = "apply";
    printf("Compare apple and apple: %d\n", myStrCmp(str1, str2));
    printf("Compare apple and apply: %d\n", myStrCmp(str1, str3));
    return 0;
}
