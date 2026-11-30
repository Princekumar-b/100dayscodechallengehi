#include <stdio.h>
#include <string.h>
int main() {
    char s[100];
    scanf("%s", s);
    int n = strlen(s);
    for(int i=0; i<n; i++) {
        for(int len=1; len<=n-i; len++) {
            for(int k=i; k<i+len; k++)
                printf("%c", s[k]);
            if(!(i==n-1 && len==1)) printf(",");
        }
    }
    printf("\n");
    return 0;
}
