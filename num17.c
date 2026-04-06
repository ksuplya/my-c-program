#include <stdio.h>
int count_vowels(char str[]) {
    int count = 0;
    int i = 0;
    while (str[i] != '\0') {
        char c = str[i];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'y') {
            count++;
        }
        i++;
    }
    return count;
}
int main () {
    char str[] = "hello world";
    int result = count_vowels(str);
    printf("Vowels %s: %d", str, result);
    return 0;
}