#include <stdio.h>
int main() {
    int n = 3;
    scanf("%d", &n);
    int d; scanf("%d", &d);
    int a[10][10];
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            scanf("%d", &a[i][j]);
    // Print diagonals starting from top-left
    for(int k=0; k<n; k++) {
        int i=0, j=k;
        while(i<n && j>=0) {
            printf("%d ", a[i][j]);
            i++; j--;
        }
    }
    for(int k=1; k<n; k++) {
        int i=k, j=n-1;
        while(i<n && j>=0) {
            printf("%d ", a[i][j]);
            i++; j--;
        }
    }
    printf("\n");
    return 0;
}
