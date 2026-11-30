#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n); // size of array (which is missing one, so actual n = size)
    // Array contains 0 to n except one, size is n
    int arr[n];
    int sum = 0;
    for(int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    int expected = n*(n+1)/2; // 0 to n sum is n(n+1)/2
    printf("%d\n", expected - sum);
    return 0;
}
