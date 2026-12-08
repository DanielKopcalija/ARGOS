// Author: HE-Arc

// Standard includes
#include <stdarg.h>

// Local includes
#include "ex_0295_SumOf.h"

// Function definitions
// TODO: implement ex_0295_SumOf
int ex_0295_SumOf(int n, ...)
{
    if(n <= 0)
    {
        return 0;
    }

    va_list list;
    int x = 0;
    int sum = 0;

    va_start(list,n);

    for(int i = 0; i < n; ++i)
    {
        x = va_arg(list, int);
        sum += x;
    }
    
    va_end(list);

    return sum;
}
