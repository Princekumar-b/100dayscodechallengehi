#include <stdio.h>
int main() {
    FILE *fp = fopen("data.txt", "a");
    if(!fp) {
        printf("Error\n");
        return 1;
    }
    char text[200];
    printf("Enter text to append: ");
    getchar();
    fgets(text, 200, stdin);
    fputs(text, fp);
    fclose(fp);
    printf("File updated successfully with appended text.\n");
    return 0;
}
