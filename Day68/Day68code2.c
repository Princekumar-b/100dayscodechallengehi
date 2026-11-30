#include <stdio.h>
enum Op {ADD, SUBTRACT, MULTIPLY};
int main() {
    enum Op choice = ADD;
    int a=10, b=20;
    switch(choice) {
        case ADD: printf("%d\n", a+b); break;
        case SUBTRACT: printf("%d\n", a-b); break;
        case MULTIPLY: printf("%d\n", a*b); break;
    }
    return 0;
}
