#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int arr[n];
    int seen[10001] = {0}; // assume values in range
    for(int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
        if(seen[arr[i]]) {
            printf("%d\n", arr[i]);
            return 0;
        }
        seen[arr[i]] = 1;
    }
    return 0;
}
