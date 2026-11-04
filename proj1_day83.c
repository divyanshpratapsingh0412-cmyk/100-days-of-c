// Q133: Create an enum for months and print how many days each month has.

/*
Sample Test Cases:
Input 1:
FEB
Output 1:
28 or 29 days

*/
#include <stdio.h>
#include <string.h>

enum Month { JAN = 1, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC };

int main(void) {
    char m[10];
    if (scanf("%9s", m) != 1) return 1;
    enum Month mon = JAN;
    if (strcmp(m, "FEB") == 0) mon = FEB;
    else if (strcmp(m, "APR") == 0 || strcmp(m, "JUN") == 0 || strcmp(m, "SEP") == 0 || strcmp(m, "NOV") == 0) mon = APR;

    switch (mon) {
        case FEB: printf("28 or 29 days\n"); break;
        case APR: case JUN: case SEP: case NOV: printf("30 days\n"); break;
        default: printf("31 days\n"); break;
    }
    return 0;
}
