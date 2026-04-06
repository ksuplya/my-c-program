#include <stdio.h>
void calc(int a, int b, int *sum, int *mul) {
    *sum = a + b;
    *mul = a * b;
}
int main () {
    int x = 5;
    int y = 3;
    int s, m;
    calc(x, y, &s, &m);
    printf("%d and %d\n", x, y);
    printf("Sum: %d\n", s);
    printf("Mul: %d", m);
    return 0;
}