#include <stdio.h>
#include <ctype.h>
int main() {
    char s[1000];
    fgets(s, 1000, stdin);
    int spaces=0, digits=0, special=0;
    for(int i=0; s[i] && s[i]!='\n'; i++) {
        if(s[i]==' ') spaces++;
        else if(isdigit(s[i])) digits++;
        else if(!isalpha(s[i])) special++;
    }
    printf("Spaces=%d, Digits=%d, Special=%d\n", spaces, digits, special);
    return 0;
}
