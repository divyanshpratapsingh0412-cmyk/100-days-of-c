// Q63: Merge two arrays.

/*
Sample Test Cases:
Input 1:
3
1 2 3
2
4 5
Output 1:
1 2 3 4 5

*/
#include <stdio.h>

int main(void) {
    int n1, n2;
    if (scanf("%d", &n1) != 1) return 1;
    int a[1000], b[1000], c[2000];
    for (int i = 0; i < n1; i++) {
        scanf("%d", &a[i]);
        c[i] = a[i];
    }
    if (scanf("%d", &n2) != 1) return 1;
    for (int i = 0; i < n2; i++) {
        scanf("%d", &b[i]);
        c[n1 + i] = b[i];
    }
    for (int i = 0; i < n1 + n2; i++) {
        printf("%d%s", c[i], (i < n1 + n2 - 1) ? " " : "");
    }
    putchar('\n');
    return 0;
}
