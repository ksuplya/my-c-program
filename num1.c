#include <stdio.h>

void square(int *arr, int n){
    for (int i = 0; i < n; i++)
    {
        *arr = (*arr) * (*arr);
        arr++;
    }
}

int main(){
    int arr[] = {1, 2, 3, 4};
    
    square(arr, 4);

    for (int i = 0; i < 4; i++){
        printf("%d\n", arr[i]);
    }

    return 0;
}