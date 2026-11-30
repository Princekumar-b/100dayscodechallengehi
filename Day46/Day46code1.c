#include <stdio.h>
#include <ctype.h>
int main() {
    char s[1000];
    fgets(s, 1000, stdin);
    for(int i=0; s[i] && s[i]!='\n'; i++) {
        char ch = tolower(s[i]);
        if(ch!='a'&&ch!='e'&&ch!='i'&&ch!='o'&&ch!='u')
            printf("%c", s[i]);
    }
    printf("\n");
    return 0;
}
