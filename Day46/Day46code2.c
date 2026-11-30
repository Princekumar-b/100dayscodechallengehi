#include <stdio.h>
int main() {
    char s[1000];
    fgets(s, 1000, stdin);
    int seen[26] = {0};
    for(int i=0; s[i] && s[i]!='\n'; i++) {
        if(s[i]>='a' && s[i]<='z') {
            if(seen[s[i]-'a']) {
                printf("%c\n", s[i]);
                return 0;
            }
            seen[s[i]-'a'] = 1;
        }
    }
    printf("None\n");
    return 0;
}
