// Q96: Reverse each word in a sentence without changing the word order.

/*
Sample Test Cases:
Input 1:
I love coding
Output 1:
I evol gnidoc

*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1005];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    s[strcspn(s, "\n")] = '\0';
    int i = 0;
    while (s[i] != '\0') {
        if (s[i] == ' ') {
            putchar(' ');
            i++;
        } else {
            int start = i;
            while (s[i] != '\0' && s[i] != ' ') i++;
            for (int k = i - 1; k >= start; k--) putchar(s[k]);
        }
    }
    putchar('\n');
    return 0;
}
