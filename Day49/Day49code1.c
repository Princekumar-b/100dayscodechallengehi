#include <stdio.h>
int main() {
    char name[100];
    fgets(name, 100, stdin);
    printf("%c.", name[0]);
    for(int i=1; name[i]; i++) {
        if(name[i-1]==' ' && name[i]!=' ' && name[i]!='\n')
            printf("%c.", name[i]);
    }
    printf("\n");
    return 0;
}
