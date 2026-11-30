#include <stdio.h>
#include <string.h>
int main() {
    char s[1000];
    fgets(s, 1000, stdin);
    char word[100], longest[100] = "";
    int i=0, maxLen=0;
    while(1) {
        int j=0;
        while(s[i] && s[i]!=' ' && s[i]!='\n') {
            word[j++] = s[i++];
        }
        word[j] = '\0';
        if(j > maxLen) {
            maxLen = j;
            strcpy(longest, word);
        }
        if(s[i]=='\0' || s[i]=='\n') break;
        i++;
    }
    printf("%s\n", longest);
    return 0;
}
