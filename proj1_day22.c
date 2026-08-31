// Q43: Write a program to check if a number is a strong number.

/*
Sample Test Cases:
Input 1:
145
Output 1:
Strong number

Input 2:
123
Output 2:
Not strong number

*/
#include <stdio.h>

int main(void) {
    int n, orig, sum = 0;
    if (scanf("%d", &n) != 1) return 1;
    orig = n;
    while (n > 0) {
        int d = n % 10;
        int f = 1;
        for (int i = 2; i <= d; i++) f *= i;
        sum += f;
        n /= 10;
    }
    printf("%s\n", (orig > 0 && sum == orig) ? "Strong number" : "Not strong number");
    return 0;
}
