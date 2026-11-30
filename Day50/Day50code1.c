#include <stdio.h>
int main() {
    char date[20];
    scanf("%s", date);
    // Assume dd/04/yyyy
    int d, m, y;
    sscanf(date, "%d/%d/%d", &d, &m, &y);
    char *months[] = {"", "Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec"};
    printf("%02d-%s-%d\n", d, months[m], y);
    return 0;
}
