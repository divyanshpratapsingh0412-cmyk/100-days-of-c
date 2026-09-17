// Q69: Find the second largest element in an array.

/*
Sample Test Cases:
Input 1:
5
10 20 30 40 50
Output 1:
40

*/
#include <stdio.h>
#include <limits.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 2) return 1;
    int first = INT_MIN, second = INT_MIN;
    for (int i = 0; i < n; i++) {
        int x;
        scanf("%d", &x);
        if (x > first) {
            second = first;
            first = x;
        } else if (x > second && x < first) {
            second = x;
        }
    }
    printf("%d\n", second);
    return 0;
}
