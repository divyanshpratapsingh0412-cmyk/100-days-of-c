// Q73: Find the sum of each row of a matrix and store it in an array.

/*
Sample Test Cases:
Input 1:
2 3
1 2 3
4 5 6
Output 1:
6 15

*/
#include <stdio.h>

int main(void) {
    int r, c;
    if (scanf("%d %d", &r, &c) != 2) return 1;
    int row_sum[100] = {0};
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            int x;
            scanf("%d", &x);
            row_sum[i] += x;
        }
    }
    for (int i = 0; i < r; i++) printf("%d%s", row_sum[i], (i < r - 1) ? " " : "");
    putchar('\n');
    return 0;
}
