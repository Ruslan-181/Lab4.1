#ifndef ARRAY_UTILS_H
#define ARRAY_UTILS_H

/**
 * @brief Заповнює цілочисельний масив A за формулою A[j] = Size - (j + 1).
 * @param A Вказівник на динамічний масив типу unsigned int.
 * @param Size Розмір масиву.
 */
void fill_int_array(unsigned int* A, unsigned int Size);

/**
 * @brief Заповнює дійсний масив B за формулою B[j] = 5.0 * j + 5.0.
 * @param B Вказівник на динамічний масив типу float.
 * @param Size Розмір масиву.
 */
void fill_float_array(float* B, unsigned int Size);

/**
 * @brief Виводить усі елементи масиву A у консоль.
 * @param A Вказівник на масив типу unsigned int.
 * @param Size Розмір масиву.
 */
void print_int_array(const unsigned int* A, unsigned int Size);

/**
 * @brief Виводить усі елементи масиву B у консоль.
 * @param B Вказівник на масив типу float.
 * @param Size Розмір масиву.
 */
void print_float_array(const float* B, unsigned int Size);

/**
 * @brief Обчислює середнє арифметичне елементів масиву A.
 * @param A Вказівник на масив типу unsigned int.
 * @param Size Розмір масиву.
 * @return Середнє значення елементів масиву у форматі double.
 */
double mean_value(const unsigned int* A, unsigned int Size);

/**
 * @brief Знаходить мінімальний елемент у масиві A.
 * @param A Вказівник на масив типу unsigned int.
 * @param Size Розмір масиву.
 * @return Мінімальне значення серед елементів масиву A.
 */
unsigned int find_min(const unsigned int* A, unsigned int Size);

/**
 * @brief Знаходить максимальний елемент у масиві B.
 * @param B Вказівник на масив типу float.
 * @param Size Розмір масиву.
 * @return Максимальне значення серед елементів масиву B.
 */
float find_max(const float* B, unsigned int Size);

#endif