#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

typedef struct {
    char name[100];
    int age;
    float height;
    int birth_year;
} Person;

Person *list = NULL;
int total = 0;

int check_name(char name[]) {
    int i;
    for (i = 0; name[i] != '\0'; i++) {
        if (!isalpha(name[i]) && name[i] != ' ') {
            return 0;
        }
    }
    return 1;
}

void add_person() {
    list = realloc(list, (total + 1) * sizeof(Person));
    if (list == NULL) {
        printf("ошибка памяти\n");
        return;
    }
    
    printf("введите имя: ");
    scanf(" %[^\n]", list[total].name);
    while (check_name(list[total].name) == 0) {
        printf("ошибка, только буквы. введите имя: ");
        scanf(" %[^\n]", list[total].name);
    }
    
    printf("введите возраст: ");
    scanf("%d", &list[total].age);
    while (list[total].age <= 0) {
        printf("возраст должен быть больше 0: ");
        scanf("%d", &list[total].age);
    }
    
    printf("введите рост: ");
    scanf("%f", &list[total].height);
    while (list[total].height <= 0) {
        printf("рост должен быть больше 0: ");
        scanf("%f", &list[total].height);
    }
    
    printf("введите год рождения: ");
    scanf("%d", &list[total].birth_year);
    while (list[total].birth_year <= 0) {
        printf("год должен быть больше 0: ");
        scanf("%d", &list[total].birth_year);
    }
    
    total++;
    printf("запись добавлена\n");
}

void print_all() {
    int i;
    if (total == 0) {
        printf("список пуст\n");
        return;
    }
    
    printf("\nсписок людей:\n");
    for (i = 0; i < total; i++) {
        printf("%s, %d лет, %.2f м, %d г.\n", 
               list[i].name, list[i].age, list[i].height, list[i].birth_year);
    }
    printf("\n");
}

void sort_name() {
    int i, j;
    Person temp;
    
    for (i = 0; i < total - 1; i++) {
        for (j = i + 1; j < total; j++) {
            if (strcmp(list[i].name, list[j].name) > 0) {
                temp = list[i];
                list[i] = list[j];
                list[j] = temp;
            }
        }
    }
    printf("отсортировано по имени\n");
}

void sort_age() {
    int i, j;
    Person temp;
    
    for (i = 0; i < total - 1; i++) {
        for (j = i + 1; j < total; j++) {
            if (list[i].age > list[j].age) {
                temp = list[i];
                list[i] = list[j];
                list[j] = temp;
            }
        }
    }
    printf("отсортировано по возрасту\n");
}

void statistics() {
    int i;
    float sum_age = 0;
    float max_h = 0;
    
    if (total == 0) {
        printf("нет данных\n");
        return;
    }
    
    max_h = list[0].height;
    
    for (i = 0; i < total; i++) {
        sum_age = sum_age + list[i].age;
        if (list[i].height > max_h) {
            max_h = list[i].height;
        }
    }
    
    printf("средний возраст: %.1f\n", sum_age / total);
    printf("максимальный рост: %.2f\n", max_h);
}

void search_name() {
    char search[100];
    int i, found = 0;
    
    printf("введите имя: ");
    scanf(" %[^\n]", search);
    
    for (i = 0; i < total; i++) {
        if (strcmp(list[i].name, search) == 0) {
            printf("нашли: %s, %d лет, %.2f м, %d г.\n", 
                   list[i].name, list[i].age, list[i].height, list[i].birth_year);
            found = 1;
        }
    }
    if (found == 0) {
        printf("не найдено\n");
    }
}

void search_age_range() {
    int min, max;
    int i, found = 0;
    
    printf("минимальный возраст: ");
    scanf("%d", &min);
    printf("максимальный возраст: ");
    scanf("%d", &max);
    
    for (i = 0; i < total; i++) {
        if (list[i].age >= min && list[i].age <= max) {
            printf("%s, %d лет\n", list[i].name, list[i].age);
            found = 1;
        }
    }
    if (found == 0) {
        printf("не найдено\n");
    }
}

void save_file() {
    FILE *f;
    f = fopen("people.dat", "wb");
    if (f == NULL) {
        printf("ошибка при открытии файла\n");
        return;
    }
    fwrite(&total, sizeof(int), 1, f);
    fwrite(list, sizeof(Person), total, f);
    fclose(f);
    
    printf("сохранено %d записей\n", total);
}

void load_file() {
    FILE *f;
    int new_total;
    Person *new_list;
    
    f = fopen("people.dat", "rb");
    if (f == NULL) {
        printf("файл не найден\n");
        return;
    }
    
    fread(&new_total, sizeof(int), 1, f);
    
    new_list = malloc(new_total * sizeof(Person));
    if (new_list == NULL) {
        printf("ошибка памяти\n");
        fclose(f);
        return;
    }
    
    fread(new_list, sizeof(Person), new_total, f);
    fclose(f);
    
    free(list);
    list = new_list;
    total = new_total;
    
    printf("загружено %d записей\n", total);
}

void exit_program() {
    free(list);
    printf("программа завершена\n");
    exit(0);
}

int main() {
    int choice;
    
    void (*actions[])(void) = {add_person, print_all, sort_name, sort_age, 
                                statistics, search_name, search_age_range,
                                save_file, load_file, exit_program};
    
    do {
        printf("\n========== меню ==========\n");
        printf("0 - добавить человека\n");
        printf("1 - показать всех\n");
        printf("2 - сортировка по имени\n");
        printf("3 - сортировка по возрасту\n");
        printf("4 - статистика\n");
        printf("5 - поиск по имени\n");
        printf("6 - поиск по возрасту\n");
        printf("7 - сохранить в файл\n");
        printf("8 - загрузить из файла\n");
        printf("9 - выход\n");
        printf("выберите пункт: ");
        scanf("%d", &choice);
        
        if (choice >= 0 && choice <= 9) {
            actions[choice]();
        } else {
            printf("такого пункта нет\n");
        }
        
    } while (1);
    
    return 0;
}