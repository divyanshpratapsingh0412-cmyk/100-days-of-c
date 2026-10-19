// Q117: Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.

/*
Sample Test Cases:
Input 1:
nums1 = [2,7,11,15] nums2 = [4,8,10]
Output 1:
2 4 7 8 10 11 15

Input 2:
nums1 = [1,2,7] nums2 = [9,10,17]
Output 2:
1 2 7 9 10 17

*/
#include <stdio.h>

int main(void) {
    int m, n;
    if (scanf("%d", &m) != 1) return 1;
    int a[1000], b[1000], c[2000];
    for (int i = 0; i < m; i++) scanf("%d", &a[i]);
    if (scanf("%d", &n) != 1) return 1;
    for (int i = 0; i < n; i++) scanf("%d", &b[i]);
    int i = 0, j = 0, k = 0;
    while (i < m && j < n) c[k++] = (a[i] <= b[j]) ? a[i++] : b[j++];
    while (i < m) c[k++] = a[i++];
    while (j < n) c[k++] = b[j++];
    for (int idx = 0; idx < k; idx++) printf("%d%s", c[idx], (idx < k - 1) ? " " : "");
    putchar('\n');
    return 0;
}
