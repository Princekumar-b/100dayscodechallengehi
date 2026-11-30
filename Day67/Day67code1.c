#include <stdio.h>
enum Month {JAN=1, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC};
int main() {
    enum Month m = FEB;
    int days[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    printf("%d or 29 days\n", days[m]); // for FEB
    return 0;
}
