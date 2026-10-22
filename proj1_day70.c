// Q120: Write a program to take a string input. Change it to sentence case.

/*
Sample Test Cases:
Input 1:
str = I am trying to build logic.
Output 1:
I Am Trying To Build Logic

Input 2:
str = The classes are supposed to start early.
Output 2:
The Classes Are Supposed To Start Early.

*/
#include <stdio.h>
#include <ctype.h>

int main(void) {
    char s[1005];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    int new_word = 1;
    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (isspace((unsigned char)s[i])) {
            new_word = 1;
            putchar(s[i]);
        } else if (new_word) {
            putchar(toupper((unsigned char)s[i]));
            new_word = 0;
        } else {
            putchar(tolower((unsigned char)s[i]));
        }
    }
    putchar('\n');
    return 0;
}
