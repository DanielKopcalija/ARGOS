// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0192_ArraySlice.h"

// Function definitions
// TODO: implement ex_0192_ArraySlice
int ex_0192_ArraySlice(const int *source, int size, int start, int end, int *destination)
{
    int count = end - start;
    const int *ptrSource = source + start;
    int *ptrDestination = destination;

    if (start < 0 || end > size || start > end)
    {
        return -1;
    }

    for(int i = 0; i < count; ++i)
    {
        *ptrDestination = *ptrSource;
        ptrDestination++;
        ptrSource++;
    }
    return count;
}
