#include <stdio.h>
#include <ctype.h>
int main() {
    char s[1000];
    fgets(s, 1000, stdin);
    int newWord = 1;
    for(int i=0; s[i] && s[i]!='\n'; i++) {
        if(s[i]==' ') {
            newWord = 1;
            printf(" ");
        } else {
            if(newWord) {
                printf("%c", toupper(s[i]));
                newWord = 0;
            } else {
                printf("%c", tolower(s[i]));
            }
        }
    }
    printf("\n");
    return 0;
}
