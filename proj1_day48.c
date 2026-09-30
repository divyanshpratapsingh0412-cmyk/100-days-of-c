// Q95: Check if one string is a rotation of another.

/*
Sample Test Cases:
Input 1:
abcde
deabc
Output 1:
Rotation

Input 2:
abc
acb
Output 2:
Not rotation

*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char a[1005], b[1005], doubled[2010];
    if (!fgets(a, sizeof(a), stdin)) return 1;
    if (!fgets(b, sizeof(b), stdin)) return 1;
    a[strcspn(a, "\n")] = '\0';
    b[strcspn(b, "\n")] = '\0';
    if (strlen(a) != strlen(b)) {
        printf("Not rotation\n");
        return 0;
    }
    strcpy(doubled, a);
    strcat(doubled, a);
    printf("%s\n", strstr(doubled, b) ? "Rotation" : "Not rotation");
    return 0;
}
