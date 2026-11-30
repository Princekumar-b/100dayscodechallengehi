#include <stdio.h>
struct Student {
    char name[50];
    int roll;
    float marks;
};
int main() {
    int n=3;
    struct Student s[3];
    for(int i=0; i<n; i++)
        scanf("%s %d %f", s[i].name, &s[i].roll, &s[i].marks);
    int top=0;
    for(int i=1; i<n; i++)
        if(s[i].marks > s[top].marks) top=i;
    printf("Topper: %s (Marks: %.0f)\n", s[top].name, s[top].marks);
    return 0;
}
