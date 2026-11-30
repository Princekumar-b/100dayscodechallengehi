#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int arr[n];
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    int key;
    scanf("%d", &key);
    int idx=-1;
    for(int i=0;i<n;i++) if(arr[i]==key){idx=i;break;}
    if(idx!=-1) {
        for(int i=idx;i<n-1;i++) arr[i]=arr[i+1];
        n--;
    }
    for(int i=0;i<n;i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
