#include <math.h>
#include "Func.h"

/**
 * @brief Обчислення значення функції залежно від x.
 * @param x Ціле число.
 * @return Результат обчислення.
 */
double calculate(int x)
{
    if (x > 0)
        return sqrt(x);
    else if (x < 0)
        return (double)x * x;
    else
        return -1;
}
