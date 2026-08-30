// Q42: Write a program to check if a number is a perfect number.

/*
Sample Test Cases:
Input 1:
6
Output 1:
Perfect number

Input 2:
10
Output 2:
Not perfect number

*/
#include <stdio.h>

int main(void) {
    int n, sum = 0;
    if (scanf("%d", &n) != 1) return 1;
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0) sum += i;
    }
    printf("%s\n", (n > 0 && sum == n) ? "Perfect number" : "Not perfect number");
    return 0;
}
