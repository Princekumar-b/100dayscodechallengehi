#include <stdio.h>
#include <stdlib.h>
struct Student {
    char name[50];
    int roll;
    float marks;
};
int main() {
    struct Student *s = (struct Student*)malloc(sizeof(struct Student));
    strcpy(s->name, "Tina");
    s->roll = 105;
    s->marks = 88;
    printf("Name: %s | Roll: %d | Marks: %.0f\n", s->name, s->roll, s->marks);
    free(s);
    return 0;
}
