#include <stdio.h>
#include <string.h>
int main() {
    char s[100];
    fgets(s, 100, stdin);
    int freq[256] = {0};
    for(int i=0; s[i] && s[i]!='\n'; i++)
        freq[(unsigned char)s[i]]++;
    for(int i=0; i<256; i++) {
        if(freq[i] > 0)
            printf("%c : %d\n", i, freq[i]);
    }
    return 0;
}
