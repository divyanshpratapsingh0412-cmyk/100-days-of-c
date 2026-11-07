// Q136: Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.

/*
Sample Test Cases:
Input 1:
ADD 10 20
Output 1:
30

*/
#include <stdio.h>
#include <string.h>

enum Op { ADD, SUBTRACT, MULTIPLY };

int main(void) {
    char op_str[20];
    int a, b;
    if (scanf("%19s %d %d", op_str, &a, &b) != 3) return 1;
    enum Op op = ADD;
    if (strcmp(op_str, "SUBTRACT") == 0) op = SUBTRACT;
    else if (strcmp(op_str, "MULTIPLY") == 0) op = MULTIPLY;

    switch (op) {
        case ADD:      printf("%d\n", a + b); break;
        case SUBTRACT: printf("%d\n", a - b); break;
        case MULTIPLY: printf("%d\n", a * b); break;
    }
    return 0;
}
