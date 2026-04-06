#include <stdio.h>
int max3(int a, int b, int c) {
    if (a > b && a > c) {
        return a;
    }
    else if (b > a && b > c) {
        return b;
    }
    else {
        return c;
    }
    }
int main () {
    int n1, n2, n3, max;
    printf("Enter a numbers: ");
    scanf("%d %d %d", &n1, &n2, &n3);
    max = max3(n1, n2, n3);
    printf("Max: %d", max);
return 0;
}