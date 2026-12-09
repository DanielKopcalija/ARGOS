// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0036_FunctionsPointers.h"

// Function definitions
double half(double x)
{
    return x / 2.0;
}

double add_one(double x)
{
    return x + 1.0;
}

// TODO: implement ex_0036_FunctionsPointers
void ex_0036_FunctionsPointers(double *array, int size, double (*f)(double))
{
    for(int i = 0; i < size; ++i)
    {
        array[i] = f(array[i]);
    }

}
