#include <stdio.h>
struct Student {
    char name[50];
    int roll;
    float marks;
};
struct Student findTop(struct Student s[], int n) {
    int top=0;
    for(int i=1; i<n; i++)
        if(s[i].marks > s[top].marks) top=i;
    return s[top];
}
int main() {
    struct Student s[3] = {{"Riya",101,89}, {"Karan",102,96}, {"Meena",103,92}};
    struct Student top = findTop(s, 3);
    printf("Top Student: %s | Roll: %d | Marks: %.0f\n", top.name, top.roll, top.marks);
    return 0;
}
