#include <stdio.h>
#include <string.h>
int main() {
    char name[100];
    fgets(name, 100, stdin);
    int len = strlen(name);
    if(name[len-1]=='\n') name[--len]=0;
    // Find last space for surname
    int lastSpace = -1;
    for(int i=0; i<len; i++) if(name[i]==' ') lastSpace=i;
    // Print initials of previous words
    printf("%c.", name[0]);
    for(int i=1; i<lastSpace; i++) {
        if(name[i-1]==' ' && name[i]!=' ')
            printf("%c.", name[i]);
    }
    // Print full surname
    printf(" %s\n", &name[lastSpace+1]);
    return 0;
}
