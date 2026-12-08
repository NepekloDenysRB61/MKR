#include <stdio.h>
#include <windows.h>
#include "Func.h"

int main(void)
{
    int x;

    SetConsoleOutputCP(CP_UTF8);

    printf("Введіть x: ");
    scanf("%d", &x);

    printf("Результат: %g\n", calculate(x));

    return 0;
}
