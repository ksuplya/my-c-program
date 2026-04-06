#include <stdio.h>
int fact(int n) {
    if (n<0) {
        return -1;
    }
    int res = 1;
    for (int i=1; i<=n; i++) {
        res = res * i;
    }
    return res;
}
int main () {
    int n;
    printf("n= ");
    scanf("%d", &n);
    int result = fact(n);
if (result == -1) {
    printf("Error");
}
else {
    printf("%d: = %d", n, result);
return 0;
}
}