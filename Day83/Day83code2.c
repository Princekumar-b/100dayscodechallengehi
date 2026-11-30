#include <stdio.h>
void printBinary(int n) {
    if(n > 1) printBinary(n/2);
    printf("%d", n%2);
}
int main() {
    int n;
    scanf("%d", &n);
    printBinary(n);
    printf("\n");
    return 0;
}
