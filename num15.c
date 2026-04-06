#include <stdio.h>
int finl(int arr[],int n,int x) {
    for(int i=0; i<n; i++) {
        if (arr[i] == x) {
            return i;
        }
    }
    return -1;
}
int main () {
    int n, x;
    printf("%d", n);
    scanf("%d", n);
    int arr[n];
    for (int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("x=");
    scanf("%d", &x);
    int index = finl(arr, n, x);
    if (index != -1) {
        printf("%d %d", x, index);
    }
    else {
        printf("%d", x);
    }
    return 0;
}