#include <stdio.h>
void max2(int a, int b, int *res) {
    if (a > b) {
        *res = a;
    }
    else {
        *res = b;
    }
}
int main () {
    int x = 5;
    int y = 25;
    int result;
    max2(x, y, &result);
    printf("Max %d and %d: %d\n", x, y, result);
    return 0;
}