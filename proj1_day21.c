// Q41: Write a program to swap the first and last digit of a number.

/*
Sample Test Cases:
Input 1:
1234
Output 1:
4231

Input 2:
1001
Output 2:
1001

*/
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 1;
    if (n >= -9 && n <= 9) {
        printf("%d\n", n);
        return 0;
    }
    int last = n % 10;
    int first = n;
    int pow10 = 1;
    while (first >= 10) {
        first /= 10;
        pow10 *= 10;
    }
    int middle = (n % pow10) / 10;
    int swapped = last * pow10 + middle * 10 + first;
    printf("%d\n", swapped);
    return 0;
}
