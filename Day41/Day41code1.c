#include <stdio.h>
int main() {
    char s[1000];
    fgets(s, 1000, stdin);
    int len=0;
    while(s[len] != '\0' && s[len] != '\n') len++;
    printf("%d\n", len);
    return 0;
}
