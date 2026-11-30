#include <stdio.h>
int main() {
    char s[1000], ch;
    scanf("%s %c", s, &ch);
    int count=0;
    for(int i=0; s[i]; i++)
        if(s[i]==ch) count++;
    printf("%d\n", count);
    return 0;
}
