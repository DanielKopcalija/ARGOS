// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0186_FindMaxPtr.h"

// Function definitions
// TODO: implement ex_0186_FindMaxPtr
int *ex_0186_FindMaxPtr(int *values, int size)
{
    int *ptrValueMax = values;
    int valMax = *values;
    for(int i = 0; i < size; ++i)
    {
        int *valueCurrent = values + i;
        if(*valueCurrent > valMax)
        {
            valMax = *valueCurrent;
            ptrValueMax = valueCurrent;
        }
    }

    return ptrValueMax;
}
