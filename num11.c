#include <stdio.h>
void printf_array(int arr[],int n) {
    for (int i=0; i<n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
int main () {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;
    printf_array(arr , n);
    return 0;
}