#include <stdio.h>
void printf_1_to_n(int n) {
    for(int i=1; i<=n; i++) {
        printf("%d", i);
    }
}
int main () {
    int n;
    printf("n = ");
    scanf("%d", &n);
    printf_1_to_n(n);
    return 0;
}