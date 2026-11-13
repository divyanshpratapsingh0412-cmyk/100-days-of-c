// Q142: Store details of 5 students in an array of structures and print all.

/*
Sample Test Cases:
Input 1:
Details of 5 students (Name, Roll, Marks)
Output 1:
Tabular list of all 5 students with their details

*/
#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

int main(void) {
    struct Student s[5];
    for (int i = 0; i < 5; i++) {
        if (scanf("%49s %d %d", s[i].name, &s[i].roll_no, &s[i].marks) != 3) return 1;
    }
    for (int i = 0; i < 5; i++) {
        printf("Name: %s | Roll: %d | Marks: %d\n", s[i].name, s[i].roll_no, s[i].marks);
    }
    return 0;
}
