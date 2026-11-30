#include <stdio.h>
struct Student {
    char name[50];
    int roll;
    float marks;
};
int main() {
    struct Student s = {"Old", 0, 0};
    struct Student *p = &s;
    strcpy(p->name, "John");
    p->roll = 106;
    p->marks = 91;
    printf("Modified Data: Name: %s | Roll: %d | Marks: %.0f\n", p->name, p->roll, p->marks);
    return 0;
}
