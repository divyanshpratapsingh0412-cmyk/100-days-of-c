// Q124: Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().

/*
Sample Test Cases:
Input 1:
Source File: source.txt (Content: Learning C File Handling)
Output 1:
File copied successfully to destination.txt

*/
#include <stdio.h>

int main(void) {
    char src[256], dst[256];
    if (scanf("%255s %255s", src, dst) != 2) return 1;
    FILE *fin = fopen(src, "r");
    if (!fin) {
        printf("Error: Cannot open source file\n");
        return 1;
    }
    FILE *fout = fopen(dst, "w");
    if (!fout) {
        fclose(fin);
        printf("Error: Cannot open destination file\n");
        return 1;
    }
    int ch;
    while ((ch = fgetc(fin)) != EOF) fputc(ch, fout);
    fclose(fin);
    fclose(fout);
    printf("File copied successfully to %s\n", dst);
    return 0;
}
