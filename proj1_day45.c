// Q89: Count frequency of a given character in a string.

/*
Sample Test Cases:
Input 1:
programming
g
Output 1:
2

*/
#include <stdio.h>

int main(void) {
    char s[1005], target;
    if (!fgets(s, sizeof(s), stdin)) return 1;
    if (scanf(" %c", &target) != 1) return 1;
    int cnt = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == target) cnt++;
    }
    printf("%d\n", cnt);
    return 0;
}
