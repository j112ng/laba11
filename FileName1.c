#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

#define SIZE 100

void analyze_array(float arr[], int size) {
    float sum_pos = 0.0;
    float sum_neg = 0.0;
    int count_pos = 0;
    int count_neg = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] > 0) {
            sum_pos += arr[i];
            count_pos++;
        }
        else if (arr[i] < 0) {
            sum_neg += arr[i];
            count_neg++;
        }
    }

    float avg_pos = 0.0;
    if (count_pos > 0) {
        avg_pos = sum_pos / count_pos;
    }

    printf("\nИмя массива: arr\n");
    printf("Накопленное значение положительных: %.2f\n", sum_pos);
    printf("Накопленное значение отрицательных: %.2f\n", sum_neg);
    printf("Число положительных элементов: %d\n", count_pos);
    printf("Число отрицательных элементов: %d\n", count_neg);
    printf("Вычисленное среднее положительных: %.2f\n", avg_pos);
}

int main() {
    setlocale(LC_ALL, "Russian");

    float arr[SIZE];

    for (int i = 0; i < SIZE; i++) {
        arr[i] = i * 0.5f - 20.0f;
    }

    analyze_array(arr, SIZE);

    return 0;
}