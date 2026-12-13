#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <locale.h>

#define N 10

int main() {
    setlocale(LC_ALL, "RUS");

    float A[N];
    float sum = 0.0;
    float average = 0.0;


    printf("Введите %d вещественных чисел:\n", N);
    for (int i = 0; i < N; i++) {
        printf("A[%d] = ", i);
        scanf("%f", &A[i]);
    }


    for (int i = 0; i < N; i++) {
        sum += A[i];
    }
    average = sum / N;

    
        printf("\n-------------------------------------------------------\n");
    printf("| Индекс | Исходное значение | Новое (без дробной части) |\n");
    printf("-------------------------------------------------------\n");

    for (int i = 0; i < N; i++) {
       
        int new_value = (int)A[i];

        printf("| %6d | %17.2f | %25d |\n", i, A[i], new_value);
    }
    printf("-------------------------------------------------------\n");

   
    printf("\nСреднее арифметическое элементов: %.2f\n", average);

    return 0;
}