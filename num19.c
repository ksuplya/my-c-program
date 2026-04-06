#include <stdio.h>
#include <string.h>
int is_palindrome_str(char str[]) {
    int l = 0;
    int r = strlen(str) - 1;
    while (l < r) {
        if (str[l] != str[r]) {
            return 0;
        }
        l++;
        r--;
    }
    return 1;
}
int main () {
    char str1[] = "radar";
    char str2[] = "hello";
    printf("%s: %d\n", str1, is_palindrome_str(str1));
    printf("%s: %d", str2, is_palindrome_str(str2));
    return 0;
}