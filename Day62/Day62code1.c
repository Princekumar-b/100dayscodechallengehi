#include <stdio.h>
int main() {
    FILE *fp = fopen("sample.txt", "r");
    if(!fp) {
        printf("File not found\n");
        return 1;
    }
    int chars=0, words=0, lines=0;
    char ch;
    int inWord=0;
    while((ch = fgetc(fp)) != EOF) {
        chars++;
        if(ch == '\n') lines++;
        if(ch==' ' || ch=='\n' || ch=='\t') {
            inWord = 0;
        } else if(!inWord) {
            inWord = 1;
            words++;
        }
    }
    printf("Characters: %d Words: %d Lines: %d\n", chars, words, lines);
    fclose(fp);
    return 0;
}
