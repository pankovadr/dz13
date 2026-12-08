#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "dz.h"
#include <locale.h>
int main() {
    setlocale(LC_ALL, "RUS");
    int n;
    int arr[100];
    printf("Введите количество элементов массива (не больше 100): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Ошибка: размер массива должен быть положительным числом.\n");
        return 1;
    }

    printf("Введите %d элементов массива (через пробел или Enter):\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    double avg = calculate_average(arr, n);
    int result = count_less_than_average(arr, n);

    printf("\nСреднее арифметическое: %.2f\n", avg);
    printf("Количество элементов меньше среднего: %d\n", result);

    return 0;
}