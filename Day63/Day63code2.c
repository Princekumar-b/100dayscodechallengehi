#include <stdio.h>
int main() {
    char fname[100];
    printf("Enter filename: ");
    scanf("%s", fname);
    FILE *fp = fopen(fname, "r");
    if(fp == NULL) {
        printf("Error: File does not exist!\n");
    } else {
        printf("File opened successfully.\n");
        char ch;
        while((ch = fgetc(fp)) != EOF) putchar(ch);
        fclose(fp);
    }
    return 0;
}
