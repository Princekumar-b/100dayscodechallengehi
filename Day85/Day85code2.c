#include <stdio.h>
int main() {
    char str[100];
    fgets(str, 100, stdin);
    int i=0, j=0;
    while(str[i]) {
        if(str[i] != ' ') {
            str[j++] = str[i];
        }
        i++;
    }
    str[j] = '\0';
    printf("%s\n", str);
    return 0;
}
