#include <stdio.h>
int main() {
    char src[100], dest[100];
    printf("Enter source filename: ");
    scanf("%s", src);
    printf("Enter destination filename: ");
    scanf("%s", dest);
    FILE *fs = fopen(src, "r");
    FILE *fd = fopen(dest, "w");
    if(!fs || !fd) {
        printf("Error opening files\n");
        return 1;
    }
    char ch;
    while((ch = fgetc(fs)) != EOF)
        fputc(ch, fd);
    fclose(fs); fclose(fd);
    printf("File copied successfully to %s\n", dest);
    return 0;
}
