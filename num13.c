#include <stdio.h>
int max_array(int arr[], int n) {
    int max = arr[0];
    for(int i=0; i<n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}
int main () {
    int n;
    printf("n= ");
    scanf("%d", &n);
    int arr[n];
    for(int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Max = %d", max_array(arr, n));
    return 0;
}