#include <stdio.h>
int main() {
    int n, k;
    scanf("%d", &n);
    int arr[n];
    for(int i=0; i<n; i++) scanf("%d", &arr[i]);
    scanf("%d", &k);
    int maxSum = 0, window = 0;
    for(int i=0; i<k; i++) window += arr[i];
    maxSum = window;
    for(int i=k; i<n; i++) {
        window += arr[i] - arr[i-k];
        if(window > maxSum) maxSum = window;
    }
    printf("%d\n", maxSum);
    return 0;
}
