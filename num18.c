#include <stdio.h>
void to_upper(char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;
        }
        i++;
    }
}
int main () {
    char str[] = "Hello World!";
    printf("%s\n ", str);
    to_upper(str);
    printf("%s", str);
    return 0;
}