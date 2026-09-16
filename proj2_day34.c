// Q68: Delete an element from an array.

/*
Sample Test Cases:
Input 1:
5
1 2 3 4 5
2
Output 1:
1 2 4 5

*/
#include <stdio.h>

int main(void) {
    int n, pos;
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    int arr[1000];
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    scanf("%d", &pos);
    if (pos >= 0 && pos < n) {
        for (int i = pos; i < n - 1; i++) arr[i] = arr[i + 1];
        n--;
    }
    for (int i = 0; i < n; i++) printf("%d%s", arr[i], (i < n - 1) ? " " : "");
    putchar('\n');
    return 0;
}
