// Find and replace a substring in a lengthy string. here substring and replacement substring can be of different length.

#include <stdio.h>
int main() {
    char str[200], sub[50], rep[50];
    int i, j, k, found = 0;
    printf("Enter main string: ");
    gets(str);
    printf("Enter substring to find: ");
    gets(sub);
    printf("Enter replacement string: ");
    gets(rep);
    for(i = 0; str[i] != '\0'; i++) {
        found = 1;
        for(j = 0; sub[j] != '\0'; j++) {
            if(str[i + j] != sub[j]) {
                found = 0;
                break;
            }
        }
        if(found == 1) {
            int subLen = 0, repLen = 0;
            while(sub[subLen] != '\0') subLen++;
            while(rep[repLen] != '\0') repLen++;
            for(k = i + subLen; str[k] != '\0'; k++) {
                str[k + (repLen - subLen)] = str[k];
            }
            for(k = 0; k < repLen; k++) {
                str[i + k] = rep[k];
            }
            str[i + repLen] = '\0';
            printf("String after replacement: %s\n", str);
            return 0;
        }
    }
    printf("Substring not found!\n");
    return 0;
}

