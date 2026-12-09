// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0219_SortByCriterion.h"

// Function definitions
// TODO: implement ex_0219_Ascending, ex_0219_Descending and ex_0219_SortByCriterion
int ex_0219_Ascending(const void *a, const void *b)
{
    double x = *(const double *)a;
    double y = *(const double *)b;

    if(x < y)
    {
        return -1;
    }
    else if(x > y)
    {
        return  1;
    }
    else
    {
        return 0;
    }
}

int ex_0219_Descending(const void *a, const void *b)
{
    double x = *(const double *)a;
    double y = *(const double *)b;

    if(x > y)
    {
        return -1;
    }
    else if(x < y)
    {
        return  1;
    }
    else
    {
        return 0;
    }
}

void ex_0219_SortByCriterion(double *array, int size, int (*compare)(const void *, const void *))
{
    qsort(array, (size_t)size, sizeof(double), compare);
}