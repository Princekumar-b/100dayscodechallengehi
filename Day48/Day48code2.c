#include <stdio.h>
#include <string.h>
void reverse(char *start, char *end) {
    while(start < end) {
        char t = *start;
        *start = *end;
        *end = t;
        start++; end--;
    }
}
int main() {
    char s[1000];
    fgets(s, 1000, stdin);
    int len = strlen(s);
    if(s[len-1]=='\n') s[--len] = '\0';
    char *start = s;
    for(int i=0; i<=len; i++) {
        if(s[i]==' ' || s[i]=='\0') {
            reverse(start, &s[i-1]);
            start = &s[i+1];
        }
    }
    printf("%s\n", s);
    return 0;
}
