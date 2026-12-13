#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

#define MAX_SIZE 100

int main() {
    setlocale(LC_ALL, "RUS");

    int n;
    printf("Введите количество элементов массива (от 1 до %d): ", MAX_SIZE);
    scanf("%d", &n);

    if (n <= 0 || n > MAX_SIZE) {
        printf("Ошибка: неверный размер массива.\n");
        return 1;
    }

    int arr[MAX_SIZE];

    printf("Введите %d целых чисел (положительных, отрицательных или нулей):\n", n);
    for (int i = 0; i < n; i++) {
        printf("Элемент [%d]: ", i);
        scanf("%d", &arr[i]);
    }

    int last_zero_index = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == 0) {
            last_zero_index = i;
        }
    }

    if (last_zero_index == -1) {
        printf("\nВ массиве нет нулевых элементов.\n");
    }
    else {
        int sum = 0;
        for (int i = last_zero_index + 1; i < n; i++) {
            sum += abs(arr[i]);
        }

        printf("\nПоследний нулевой элемент находится по индексу: %d\n", last_zero_index);
        printf("Сумма модулей элементов после него: %d\n", sum);
    }

    return 0;
}