#include <stdio.h>
int main() {
    int a = 10, b = 20;
    int *p1 = &a, *p2 = &b;
    printf("Before swap: %d %d\n", *p1, *p2);
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
    printf("After swap: %d %d\n", *p1, *p2);
    return 0;
}
