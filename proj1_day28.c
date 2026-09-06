// Q55: Write a program to print all the prime numbers from 1 to n.

/*
Sample Test Cases:
Input 1:
10
Output 1:
2 3 5 7

Input 2:
20
Output 2:
2 3 5 7 11 13 17 19

*/
#include <stdio.h>

int main(void) {
    int n, first = 1;
    if (scanf("%d", &n) != 1) return 1;
    for (int num = 2; num <= n; num++) {
        int is_prime = 1;
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                is_prime = 0;
                break;
            }
        }
        if (is_prime) {
            if (!first) putchar(' ');
            printf("%d", num);
            first = 0;
        }
    }
    putchar('\n');
    return 0;
}
