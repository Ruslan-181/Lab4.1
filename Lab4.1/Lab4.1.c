#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "array_utils.h"
#include <windows.h>

int main(void) {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    unsigned int Size;

    printf("Введіть розмір масиву: ");
    scanf("%u", &Size);

    unsigned int* A = (unsigned int*)malloc(Size * sizeof(unsigned int));
    float* B = (float*)malloc(Size * sizeof(float));

    if (A == NULL || B == NULL) {
        printf("Помилка виділення пам'яті!\n");
        return 1;
    }

    fill_int_array(A, Size);
    fill_float_array(B, Size);

    printf("Масив A: ");
    print_int_array(A, Size);

    printf("Масив B: ");
    print_float_array(B, Size);

    double average_value;
    average_value = mean_value(A, Size);
    printf("Середнє значення масиву A: %.2f\n", average_value);

    unsigned int min_value;
    min_value = find_min(A, Size);
    printf("Мінімальне значення масиву A: %u\n", min_value);

    float max_value;
    max_value = find_max(B, Size);
    printf("Максимальне значення масиву B: %.2f\n", max_value);

    free(A);
    free(B);

    return 0;
}