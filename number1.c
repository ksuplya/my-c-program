#include <stdio.h>
#include <string.h>
#include <ctype.h>   

// сумма двух чисел
int sum(int a, int b) {
    return a + b;
}

// квадрат числа
int square(int x) {
    return x * x;
}

// проверка чётности
int is_even (int x) {
    return x % 2 == 0;
}

// максимум из двух
int max(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}

// максимум из трёх
int max3(int a, int b, int c) {
    int m = max(a, b);
    return max(m, c); 
}

// вывод чисел от 1 до N
void print_1_to_n(int n) {
    for (int i = 1; i <= n; i++) {
        printf("%d ", i);
    }
    printf("\n");  // перевод строки в конце
}

// сумма от 1 до N
int sum_to_n(int n) {
    int total = 0;
    for (int i = 1; i <= n; i++) {
        total = total + i;
    }
    return total;
}

// факториал через цикл
int fact(int n) {
    int result = 1;
    for (int i = 2; i <= n; i++) {
        result = result * i;
    }
    return result;
}

// количество цифр в числе
int count_digits(int n) {
    if (n == 0) return 1;  // особый случай
    
    int count = 0;
    while (n != 0) {
        count++;
        n = n / 10;  // отбрасываем последнюю цифру
    }
    return count;
}

// сумма цифр числа
int sum_digits(int n) {
    int sum = 0;
    while (n != 0) {
        sum = sum + (n % 10);  // добавляем последнюю цифру
        n = n / 10;            // отбрасываем её
    }
    return sum;
}

// ============== МАССИВЫ ==============

// вывод массива
void print_array(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// сумма элементов массива
int sum_array(int arr[], int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        total = total + arr[i];
    }
    return total;
}

// максимум в массиве
int max_array(int arr[], int n) {
    int max_val = arr[0];  // предполагаем, что первый - максимальный
    for (int i = 1; i < n; i++) {
        if (arr[i] > max_val) {
            max_val = arr[i];
        }
    }
    return max_val;
}

// количество чётных элементов
int count_even(int arr[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            count++;
        }
    }
    return count;
}

// поиск индекса элемента (возвращает -1, если не найден)
int find(int arr[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            return i;  // нашли - возвращаем индекс
        }
    }
    return -1;  // не нашли
}

// ============== СТРОКИ ==============

// собственная реализация strlen (длина строки)
int my_strlen(char str[]) {
    int len = 0;
    while (str[len] != '\0') {  // '\0' - признак конца строки
        len++;
    }
    return len;
}

// подсчёт конкретного символа в строке
int count_char(char str[], char c) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == c) {
            count++;
        }
    }
    return count;
}

// перевод строки в верхний регистр
void to_upper(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;  // 'a' - 32 = 'A'
        }
    }
}

// проверка, является ли строка палиндромом
int is_palindrome_str(char str[]) {
    int len = my_strlen(str);
    for (int i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            return 0;  // не палиндром
        }
    }
    return 1;  // палиндром
}

// ============== УКАЗАТЕЛИ ==============
// обмен значений двух переменных
void swap(int *a, int *b) {
    int temp = *a;  // *a - значение по адресу a
    *a = *b;
    *b = temp;
}

// максимум через указатель (результат записываем в *res)
void max2(int a, int b, int *res) {
    if (a > b) {
        *res = a;
    } else {
        *res = b;
    }
}

// сумма и произведение через указатели
void calc(int a, int b, int *sum, int *mul) {
    *sum = a + b;
    *mul = a * b;
}

// увеличить каждый элемент массива на 1
void inc_array(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = arr[i] + 1;
    }
}

// убрать отрицательные числа (сдвигаем элементы влево)
void remove_negatives(int arr[], int n) {
    int new_size = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] >= 0) {
            arr[new_size] = arr[i];
            new_size++;
        }
    }
    // Остальные элементы (от new_size до n-1) останутся старыми,
    // но их обычно игнорируют, уменьшив логический размер массива
    // В данном случае мы просто перезаписываем, новые значения на месте старых
}

// ============== ПРИМЕР ИСПОЛЬЗОВАНИЯ ==============

int main() {
    // Тестирование простых функций
    printf("sum(5, 3) = %d\n", sum(5, 3));
    printf("square(4) = %d\n", square(4));
    printf("is_even(7) = %d\n", is_even(7));
    printf("max(10, 20) = %d\n", max(10, 20));
    printf("max3(5, 9, 3) = %d\n", max3(5, 9, 3));
    
    printf("print_1_to_n(5): ");
    print_1_to_n(5);
    
    printf("sum_to_n(10) = %d\n", sum_to_n(10));
    printf("fact(5) = %d\n", fact(5));
    printf("count_digits(12345) = %d\n", count_digits(12345));
    printf("sum_digits(12345) = %d\n", sum_digits(12345));
    
    // Массивы
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8};
    int size = 8;
    
    printf("Массив: ");
    print_array(arr, size);
    printf("sum_array = %d\n", sum_array(arr, size));
    printf("max_array = %d\n", max_array(arr, size));
    printf("count_even = %d\n", count_even(arr, size));
    printf("find(5) = %d\n", find(arr, size, 5));
    
    // Строки
    char str[] = "Hello World";
    printf("my_strlen('%s') = %d\n", str, my_strlen(str));
    printf("count_char('l') = %d\n", count_char(str, 'l'));
    
    char str2[] = "hello";
    to_upper(str2);
    printf("to_upper('hello') = '%s'\n", str2);
    
    printf("is_palindrome_str('radar') = %d\n", is_palindrome_str("radar"));
    
    // Указатели
    int x = 5, y = 10;
    printf("До swap: x=%d, y=%d\n", x, y);
    swap(&x, &y);  // & - оператор взятия адреса
    printf("После swap: x=%d, y=%d\n", x, y);
    
    int maximum;
    max2(100, 200, &maximum);
    printf("max2(100, 200) = %d\n", maximum);
    
    int s, m;
    calc(4, 5, &s, &m);
    printf("calc(4,5): sum=%d, mul=%d\n", s, m);
    
    return 0;
}