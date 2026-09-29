// Q94: Find the longest word in a sentence.

/*
Sample Test Cases:
Input 1:
I love programming
Output 1:
programming

*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1005];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    s[strcspn(s, "\n")] = '\0';
    char best[1005] = "";
    size_t best_len = 0;
    char *tok = strtok(s, " \t");
    while (tok != NULL) {
        size_t len = strlen(tok);
        if (len > best_len) {
            best_len = len;
            strcpy(best, tok);
        }
        tok = strtok(NULL, " \t");
    }
    printf("%s\n", best);
    return 0;
}
