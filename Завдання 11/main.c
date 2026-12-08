#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
#include "Func.h"

int main(void)
{
    unsigned int a, b, c;

    SetConsoleOutputCP(CP_UTF8);
    srand(time(NULL));

    a = rand() % 20 + 1;
    b = rand() % 20 + 1;
    c = rand() % 20 + 1;

    printf("Згенеровані числа: %u, %u, %u\n", a, b, c);
    printf("Добуток: %u\n", product(a, b, c));

    return 0;
}
