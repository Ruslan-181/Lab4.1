#include <stdio.h>
#include "array_utils.h"

/**
 * @brief Заповнює цілочисельний масив A за формулою A[j] = Size - (j + 1).
 */
void fill_int_array(unsigned int* A, unsigned int Size) {
    for (unsigned int j = 0; j < Size; j++) {
        A[j] = Size - (j + 1);
    }
}

/**
 * @brief Заповнює дійсний масив B за формулою B[j] = 5.0 * j + 5.0.
 */
void fill_float_array(float* B, unsigned int Size) {
    for (unsigned int j = 0; j < Size; j++) {
        B[j] = 5.0f * j + 5.0f;
    }
}

/**
 * @brief Виводить усі елементи масиву A у консоль.
 */
void print_int_array(const unsigned int* A, unsigned int Size) {
    for (unsigned int j = 0; j < Size; j++) {
        printf("%u ", A[j]);
    }
    printf("\n");
}

/**
 * @brief Виводить усі елементи масиву B у консоль.
 */
void print_float_array(const float* B, unsigned int Size) {
    for (unsigned int j = 0; j < Size; j++) {
        printf("%.1f ", B[j]);
    }
    printf("\n");
}

/**
 * @brief Обчислює середнє арифметичне елементів масиву A.
 */
double mean_value(const unsigned int* A, unsigned int Size) {
    unsigned int sum = 0;
    for (unsigned int j = 0; j < Size; j++) {
        sum += A[j];
    }
    return (double)sum / Size;
}

/**
 * @brief Знаходить мінімальний елемент у масиві A.
 */
unsigned int find_min(const unsigned int* A, unsigned int Size) {
    unsigned int min = A[0];
    for (unsigned int j = 1; j < Size; j++) {
        if (A[j] < min) {
            min = A[j];
        }
    }
    return min;
}

/**
 * @brief Знаходить максимальний елемент у масиві B.
 */
float find_max(const float* B, unsigned int Size) {
    float max = B[0];
    for (unsigned int j = 1; j < Size; j++) {
        if (B[j] > max) {
            max = B[j];
        }
    }
    return max;
}