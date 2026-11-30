#include <stdio.h>
#include <string.h>
int main() {
    char s1[100], s2[100];
    scanf("%s %s", s1, s2);
    int freq[26] = {0};
    for(int i=0; s1[i]; i++) freq[s1[i]-'a']++;
    for(int i=0; s2[i]; i++) freq[s2[i]-'a']--;
    int ana = 1;
    for(int i=0;i<26;i++) if(freq[i]) ana=0;
    if(ana) printf("Anagrams\n");
    else printf("Not anagrams\n");
    return 0;
}
