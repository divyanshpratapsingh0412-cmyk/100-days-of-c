// Q140: Define a struct with enum Gender and print person's gender.

/*
Sample Test Cases:
Input 1:
Gender=MALE
Output 1:
Male

*/
#include <stdio.h>
#include <string.h>

enum Gender { MALE, FEMALE, OTHER };

struct Person {
    char name[50];
    enum Gender gender;
};

int main(void) {
    char g[20];
    if (scanf("%19s", g) != 1) return 1;
    struct Person p = {"Person", OTHER};
    if (strcmp(g, "MALE") == 0) p.gender = MALE;
    else if (strcmp(g, "FEMALE") == 0) p.gender = FEMALE;

    if (p.gender == MALE) printf("Male\n");
    else if (p.gender == FEMALE) printf("Female\n");
    else printf("Other\n");
    return 0;
}
