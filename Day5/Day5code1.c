#include <stdio.h>
#include <math.h>

int main() {
    float principal, rate, time;
    scanf("%f %f %f", &principal, &rate, &time);
    float si = (principal * rate * time) / 100;
    float ci = principal * pow((1 + rate / 100), time) - principal;
    printf("Simple Interest=%.0f, Compound Interest=%.2f\n", si, ci);
    return 0;
}
