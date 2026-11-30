#include <stdio.h>
#include <string.h>
int main() {
    char s[100], t[100];
    scanf("%s %s", s, t);
    int freq[26] = {0};
    for(int i=0; s[i]; i++) freq[s[i]-'a']++;
    for(int i=0; t[i]; i++) freq[t[i]-'a']--;
    int ok = 1;
    for(int i=0; i<26; i++) if(freq[i]) ok=0;
    if(ok) printf("Anagram\n");
    else printf("Not Anagram\n");
    return 0;
}
