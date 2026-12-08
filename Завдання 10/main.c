#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include "Func.h"

int main(void)
{
    int n;
    float *arr;

    SetConsoleOutputCP(CP_UTF8);

    printf("Введіть розмір масиву: ");
    scanf("%d", &n);

    if (n <= 0)
        return 1;

    arr = malloc(n * sizeof(float));

    if (arr == NULL)
        return 1;

    fill_array(arr, n);

    printf("Сума елементів з непарними індексами: %.2f\n",
           sum_odd(arr, n));

    free(arr);

    return 0;
}
