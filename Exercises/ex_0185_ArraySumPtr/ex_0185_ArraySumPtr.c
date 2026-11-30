// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0185_ArraySumPtr.h"

// Function definitions
// TODO: implement ex_0185_ArraySumPtr
int ex_0185_ArraySumPtr(int *value, int size)
{
    int somme = 0;
    for(int i = 0; i < size; ++i)
    {
        int *ptrV = value + i;
        somme += *ptrV;
    }
    return somme;
}
