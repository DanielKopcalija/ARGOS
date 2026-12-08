// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0197_AllocFreeSafe.h"

// Function definitions
// TODO: implement ex_0197_AllocFreeSafe
int ex_0197_AllocFreeSafe(int **array, int size)
{
    if(*array != NULL)
    {
        free(*array);
        *array = NULL;
    }

    if(size <= 0)
    {
        return 0;
    }

    int *newArray = malloc(size*sizeof(int));
    if(newArray == NULL)
    {
        return -1;
    }

    for (int i = 0; i < size; ++i)
    {
        newArray[i] = 0;
    }

    *array = newArray;
    return size;
}