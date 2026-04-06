#include <stdio.h>
int count_even(int arr[],int n) {
    int count = 0;
    for (int i=0; i<n; i++) {
        if (arr[i] % 2 == 0) {
            count++;
        }
    }
    return count;
}
int main () {
    int n;
    printf("n=");
    scanf("%d", &n);
    int arr[n];
    for(int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("%d", count_even(arr, n));
    return 0;
}