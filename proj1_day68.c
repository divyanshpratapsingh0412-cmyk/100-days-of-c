// Q118: Write a program to take an input array of size n. The array should contain all the integers between 0 to n except for one. Print that missing number

/*
Sample Test Cases:
Input 1:
nums1 = [0,3,2,4]
Output 1:
1

Input 2:
nums1 = [1,2,3]
Output 2:
0

*/
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    int xor_all = n;
    for (int i = 0; i < n; i++) {
        int x;
        scanf("%d", &x);
        xor_all ^= i ^ x;
    }
    printf("%d\n", xor_all);
    return 0;
}
