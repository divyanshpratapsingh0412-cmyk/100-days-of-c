// Q128: Read a text file and count how many vowels and consonants are in the file. Ignore digits and special characters.

/*
Sample Test Cases:
Input 1:
File: text.txt (Content: Welcome to C language)
Output 1:
Vowels: 8
Consonants: 10

*/
#include <stdio.h>
#include <ctype.h>

int main(void) {
    FILE *fp = fopen("text.txt", "r");
    if (!fp) return 1;
    int v = 0, c = 0, ch;
    while ((ch = fgetc(fp)) != EOF) {
        if (isalpha(ch)) {
            char l = (char)tolower(ch);
            if (l == 'a' || l == 'e' || l == 'i' || l == 'o' || l == 'u') v++;
            else c++;
        }
    }
    fclose(fp);
    printf("Vowels: %d\nConsonants: %d\n", v, c);
    return 0;
}
