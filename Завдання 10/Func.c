#include <stdio.h>
#include "Func.h"

/**
 * @brief Заповнення масиву з клавіатури.
 * @param arr Масив.
 * @param n Розмір масиву.
 */
void fill_array(float *arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("arr[%d] = ", i);
        scanf("%f", &arr[i]);
    }
}

/**
 * @brief Обчислення суми елементів з непарними індексами.
 * @param arr Масив.
 * @param n Розмір масиву.
 * @return Сума елементів.
 */
float sum_odd(float *arr, int n)
{
    float sum = 0;

    for (int i = 1; i < n; i += 2)
        sum += arr[i];

    return sum;
}
