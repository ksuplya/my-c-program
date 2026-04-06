#include <stdio.h>
int sum_to_n(int n) {
   int sum = 0;
   for(int i=1; i<=n; i++) {
    sum += i;
   }
   return sum;
}
int main () {
    int n;
    printf("n= ");
    scanf("%d", &n);
    if (n<0) {
        printf("Введите неотрицательное числ: ");
        return 1;
    }
    int result = sum_to_n(n);
    printf("Sum от 1 до %d: %d\n", n, sum_to_n(n));
    return 0;
}