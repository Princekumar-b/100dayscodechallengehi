#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    scanf("%c", &ch);
    if(isupper(ch))
        printf("Uppercase alphabet\n");
    else if(islower(ch))
        printf("Lowercase alphabet\n");
    else if(isdigit(ch))
        printf("Digit\n");
    else
        printf("Special character\n");
    return 0;
}
