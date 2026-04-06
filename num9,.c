#include <stdio.h>
int count_digits(int n) {
    if (n == 0) {
        return 1;
    }
    if (n < 0) {
        n = -n;
    }
    int count = 0;
    while (n > 0) {
        n = n/10;
        count++;
    }
    return count;
}
int main () {
    int k;
    printf("n= ");
    scanf("%d", &k);
    int result = count_digits(k);
    printf("%d", result);
    return 0;
}