#include <stdio.h>
int main() {
    long n;
    scanf("%ld", &n);
    int freq[10] = {0};
    if(n==0) freq[0]=1;
    while(n>0) {
        freq[n%10]++;
        n/=10;
    }
    int maxf=0, dig=0;
    for(int i=0;i<10;i++) {
        if(freq[i] > maxf) {
            maxf = freq[i];
            dig = i;
        }
    }
    printf("%d\n", dig);
    return 0;
}
