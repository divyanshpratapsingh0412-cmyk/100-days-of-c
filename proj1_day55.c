// Q105: Write a program to take an integer array nums of size n, and print the majority element. The majority element is the element that appears strictly more than ⌊n / 2⌋ times. Print -1 if no such element exists. Note: Majority Element is not necessarily the element that is present most number of times.

/*
Sample Test Cases:
Input 1:
nums = [3,2,3]
Output 1:
3

Input 2:
nums = [2,2,1,1,1,2,2]
Output 2:
2

*/
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    int nums[1000];
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);
    int cand = nums[0], count = 0;
    for (int i = 0; i < n; i++) {
        if (count == 0) { cand = nums[i]; count = 1; }
        else if (nums[i] == cand) count++;
        else count--;
    }
    int freq = 0;
    for (int i = 0; i < n; i++) if (nums[i] == cand) freq++;
    printf("%d\n", (freq > n / 2) ? cand : -1);
    return 0;
}
