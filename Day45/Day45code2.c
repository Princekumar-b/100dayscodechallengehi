#include <stdio.h>
int main() {
    char s[1000];
    fgets(s, 1000, stdin);
    for(int i=0; s[i] && s[i]!='\n'; i++) {
        if(s[i]>='A' && s[i]<='Z') s[i] += 32;
        else if(s[i]>='a' && s[i]<='z') s[i] -= 32;
        printf("%c", s[i]);
    }
    printf("\n");
    return 0;
}
