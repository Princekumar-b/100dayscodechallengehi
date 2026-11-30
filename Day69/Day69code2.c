#include <stdio.h>
enum Color {RED, YELLOW, GREEN};
int main() {
    for(int i=RED; i<=GREEN; i++) {
        if(i==RED) printf("RED=%d ", i);
        else if(i==YELLOW) printf("YELLOW=%d ", i);
        else printf("GREEN=%d", i);
    }
    printf("\n");
    return 0;
}
