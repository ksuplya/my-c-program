#include <stdio.h>
    int sum(int a , int b){
        return a + b;
}
        int square(int x){
        return x * x;
}
            int is_even (int x) {
            return  x % 2 == 0;
}
int max (int num1, int num2) {
    if (num1 > num2) {
    return num1;
}
    else {
    return num2;
}
 }

    int main () {
        
        int result = sum(5 , 3);
        int x = 5;
        int k = square(x);
        int chetnoe;
        int num1, num2;

    printf("Enter a number: ");
    scanf("%d", &chetnoe);
    if (is_even(chetnoe)) {
        printf("%d четное число", chetnoe);
     }
    else {
        printf("%d нечетное число", chetnoe);
    }
        
        printf("\n sum(5 , 3) = %d\n" , result);
        printf("%d = %d\n", x, k);


    printf("Enter a numbers: ");
    scanf("%d\n %d", &num1, &num2);
    printf("Max: %d\n", max(num1, num2));
    return 0;
    }
