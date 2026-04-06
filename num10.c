#include <stdio.h>
int sum_digits(int n) {
    if (n<0) {
        n = -n;
    }
    int sum = 0;
    while (n>0) {
        sum = sum + (n % 10);
        n = n/10;
    }
    return sum;
}
int main () {
    int k;
    printf("n= ");
    scanf("%d", &k);
    int result = sum_digits(k);
    printf("%d", result);
    return 0;
}