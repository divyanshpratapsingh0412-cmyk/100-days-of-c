// Q86: Check if a string is a palindrome.

/*
Sample Test Cases:
Input 1:
madam
Output 1:
Palindrome

Input 2:
hello
Output 2:
Not palindrome

*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1005];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    size_t len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') s[--len] = '\0';
    int pal = 1;
    for (size_t l = 0, r = len ? len - 1 : 0; l < r; l++, r--) {
        if (s[l] != s[r]) { pal = 0; break; }
    }
    printf("%s\n", pal ? "Palindrome" : "Not palindrome");
    return 0;
}
