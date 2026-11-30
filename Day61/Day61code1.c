#include <stdio.h>
int main() {
    char name[100];
    int age;
    printf("Enter name: ");
    fgets(name, 100, stdin);
    printf("Enter age: ");
    scanf("%d", &age);
    FILE *fp = fopen("info.txt", "w");
    if(fp == NULL) {
        printf("Error creating file\n");
        return 1;
    }
    fprintf(fp, "Name: %sAge: %d\n", name, age);
    fclose(fp);
    printf("File created successfully! Data written to info.txt\n");
    return 0;
}
