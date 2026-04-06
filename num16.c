#include <stdio.h>
int count_char(char str[], char c) {
    int count = 0;
    int i =  0;
    while (str[i] != '\0') {
        if (str[i] == c) {
            count++;
        }
        i++;
    }
    return count;
}
int main () {
    char str[] = "hello world";
    char ch = 'l';
    int result = count_char(str, ch);
    printf("'%c' %d", ch, result);
    return 0;
}