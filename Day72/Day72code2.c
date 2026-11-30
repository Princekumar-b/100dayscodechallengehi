#include <stdio.h>
struct Student {
    char name[50];
    int roll;
    float marks;
};
void printStudent(struct Student s) {
    printf("Name: %s | Roll: %d | Marks: %.0f\n", s.name, s.roll, s.marks);
}
int main() {
    struct Student s = {"Neha", 104, 92};
    printStudent(s);
    return 0;
}
