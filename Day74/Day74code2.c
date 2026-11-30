#include <stdio.h>
#include <string.h>
struct Student {
    char name[50];
    int roll;
    float marks;
};
int main() {
    struct Student s1 = {"Asha", 101, 90};
    struct Student s2 = {"Asha", 101, 90};
    if(strcmp(s1.name, s2.name)==0 && s1.roll==s2.roll && s1.marks==s2.marks)
        printf("Same\n");
    else
        printf("Different\n");
    return 0;
}
