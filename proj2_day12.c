// Q24: Write a program to calculate electricity bill based on units consumed with these rates:
// First 100 units at ₹5/unit
// Next 100 units at ₹7/unit
// Next 100 units at ₹10/unit
// Above at ₹12/unit

/*
Sample Test Cases:
Input 1:
50
Output 1:
Bill: ₹250

Input 2:
150
Output 2:
Bill: ₹850

*/
#include <stdio.h>

int main(void) {
    double units, bill = 0.0;
    if (scanf("%lf", &units) != 1) return 1;
    if (units <= 100) {
        bill = units * 5.0;
    } else if (units <= 200) {
        bill = 100.0 * 5.0 + (units - 100.0) * 7.0;
    } else if (units <= 300) {
        bill = 100.0 * 5.0 + 100.0 * 7.0 + (units - 200.0) * 10.0;
    } else {
        bill = 100.0 * 5.0 + 100.0 * 7.0 + 100.0 * 10.0 + (units - 300.0) * 12.0;
    }
    printf("Bill: ₹%g\n", bill);
    return 0;
}
