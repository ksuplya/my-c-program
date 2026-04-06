#include <stdio.h>
void remove_negativis(int arr[],int n) {
    int new_index = 0;
    for (int i  = 0; i < n; i++) {
        if(arr[i] >= 0) {
            arr[new_index] = arr[i];
            new_index++;
        }
    }
    for (int i = new_index; i < n; i++) {
        arr[i] = 0;
    }
}
int main () {
    int arr[] = {3, -5, 1, -3, 7, -4, 0, 8};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Before:");
    for(int i = 0; i < n; i++) {
        printf("%d", arr[i]);
    }
    remove_negativis(arr, n);
    printf("\nAfter:");
    for(int i = 0; i < n; i++) {
        printf("%d", arr[i]);
    }
    return 0;
}