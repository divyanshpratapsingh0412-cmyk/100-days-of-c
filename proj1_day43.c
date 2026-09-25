// Q85: Reverse a string.

/*
Sample Test Cases:
Input 1:
abcd
Output 1:
dcba

*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1005];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    size_t len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') s[--len] = '\0';
    for (size_t l = 0, r = len ? len - 1 : 0; l < r; l++, r--) {
        char t = s[l]; s[l] = s[r]; s[r] = t;
    }
    printf("%s\n", s);
    return 0;
}
