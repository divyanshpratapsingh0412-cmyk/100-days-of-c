// Q112: Write a program to take an integer array arr as input. The task is to find the maximum sum of any contiguous subarray using Kadane's algorithm. Print the maximum sum as output. If all elements are negative, print the largest (least negative) element.

/*
Sample Test Cases:
Input 1:
arr[] = [2, 3, -8, 7, -1, 2, 3]
Output 1:
11

Input 2:
arr[] = [-2, -4]
Output 2:
-2

*/
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    int arr[1000];
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    int cur = arr[0], best = arr[0];
    for (int i = 1; i < n; i++) {
        cur = (arr[i] > cur + arr[i]) ? arr[i] : cur + arr[i];
        if (cur > best) best = cur;
    }
    printf("%d\n", best);
    return 0;
}
