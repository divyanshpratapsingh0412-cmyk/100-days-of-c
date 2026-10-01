// Q97: Print the initials of a name.

/*
Sample Test Cases:
Input 1:
John Doe
Output 1:
J.D.

*/
#include <stdio.h>
#include <ctype.h>

int main(void) {
    char s[1005];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    int in_word = 0;
    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (s[i] != ' ' && !in_word) {
            printf("%c.", (char)toupper((unsigned char)s[i]));
            in_word = 1;
        } else if (s[i] == ' ') {
            in_word = 0;
        }
    }
    putchar('\n');
    return 0;
}
