#include <stdio.h>
struct Emp {
    char name[50];
    int id;
};
int main() {
    struct Emp e = {"Test", 1};
    FILE *fp = fopen("emp.bin", "wb");
    fwrite(&e, sizeof(e), 1, fp);
    fclose(fp);
    struct Emp r;
    fp = fopen("emp.bin", "rb");
    fread(&r, sizeof(r), 1, fp);
    fclose(fp);
    printf("Name: %s ID: %d\n", r.name, r.id);
    return 0;
}
