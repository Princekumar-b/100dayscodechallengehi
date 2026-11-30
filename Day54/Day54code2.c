#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int nums[n];
    for(int i=0; i<n; i++) scanf("%d", &nums[i]);
    int ans[n];
    int left = 1;
    for(int i=0; i<n; i++) {
        ans[i] = left;
        left *= nums[i];
    }
    int right = 1;
    for(int i=n-1; i>=0; i--) {
        ans[i] *= right;
        right *= nums[i];
    }
    printf("[");
    for(int i=0; i<n; i++) {
        printf("%d", ans[i]);
        if(i < n-1) printf(",");
    }
    printf("]\n");
    return 0;
}
