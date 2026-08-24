// Q30: Write a program to reverse a given number.

/*
Sample Test Cases:
Input 1:
1234
Output 1:
4321

Input 2:
100
Output 2:
1

*/
#include <stdio.h>

int main(void) {
    int n, rev = 0;
    if (scanf("%d", &n) != 1) return 1;
    int sign = (n < 0) ? -1 : 1;
    if (n < 0) n = -n;
    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    printf("%d\n", rev * sign);
    return 0;
}
