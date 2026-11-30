#include <stdio.h>
#include <ctype.h>
int main() {
    FILE *fp = fopen("text.txt", "r");
    if(!fp) { printf("Error\n"); return 1; }
    int v=0, c=0;
    char ch;
    while((ch = fgetc(fp)) != EOF) {
        ch = tolower(ch);
        if(ch>='a' && ch<='z') {
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') v++;
            else c++;
        }
    }
    printf("Vowels: %d Consonants: %d\n", v, c);
    fclose(fp);
    return 0;
}
