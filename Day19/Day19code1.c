#include <stdio.h>

int main() {
    int a, b, x, y;
    scanf("%d %d", &a, &b);
    x = a; y = b;
    while(b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    int lcm = (x * y) / a;
    printf("%d\n", lcm);
    return 0;
}
