#include <stdio.h>
#include <math.h>

int main() {
    int n, original, digits=0, sum=0;
    scanf("%d", &n);
    original = n;
    int temp = n;
    while(temp > 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    while(temp > 0) {
        int dig = temp % 10;
        sum += pow(dig, digits);
        temp /= 10;
    }
    if(sum == original)
        printf("Armstrong\n");
    else
        printf("Not Armstrong\n");
    return 0;
}
