#include <stdio.h>
#include <string.h>
int main() {
    char s[1000];
    fgets(s, 1000, stdin);
    int len=0;
    while(s[len] && s[len]!='\n') len++;
    int isPal = 1;
    for(int i=0; i<len/2; i++)
        if(s[i] != s[len-1-i]) isPal=0;
    if(isPal) printf("Palindrome\n");
    else printf("Not palindrome\n");
    return 0;
}
