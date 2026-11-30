#include <stdio.h>
int main() {
    char str[100];
    fgets(str, 100, stdin);
    int vowels = 0;
    for(int i=0; str[i] && str[i]!='\n'; i++) {
        char c = str[i];
        if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||
           c=='A'||c=='E'||c=='I'||c=='O'||c=='U')
            vowels++;
    }
    printf("%d\n", vowels);
    return 0;
}
