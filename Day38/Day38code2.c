#include <stdio.h>
int main() {
    int n;
    // Input: n n then matrix (square)
    scanf("%d", &n);
    int dummy; scanf("%d", &dummy); // second n
    int a[n][n];
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            scanf("%d", &a[i][j]);
    int sym = 1;
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            if(a[i][j] != a[j][i]) sym=0;
    if(sym) printf("True\n");
    else printf("False\n");
    return 0;
}
