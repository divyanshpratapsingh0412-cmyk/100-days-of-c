// Q32: Write a program to check if a number is a palindrome.

/*
Sample Test Cases:
Input 1:
121
Output 1:
Palindrome

Input 2:
123
Output 2:
Not palindrome

*/
#include <stdio.h>

int main(void) {
    int n, orig, rev = 0;
    if (scanf("%d", &n) != 1) return 1;
    orig = n;
    if (n < 0) {
        printf("Not palindrome\n");
        return 0;
    }
    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    printf("%s\n", (orig == rev) ? "Palindrome" : "Not palindrome");
    return 0;
}
