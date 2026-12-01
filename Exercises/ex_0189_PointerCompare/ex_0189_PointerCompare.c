// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0189_PointerCompare.h"

// Function definitions
// TODO: implement ex_0189_PointerCompare
int ex_0189_PointerCompare(int *first, int *second, int size)
{
    int *ptrFirst = first;
    int *ptrSecond = second;
    int compare = 0;

    for(int i = 0; i < size; ++i)
    {
        if(*ptrFirst == *ptrSecond)
        {
            compare = 0;
            ptrFirst++;
            ptrSecond++;
        }
        else if(*ptrFirst < *ptrSecond)
        {
            compare = -1;
        }
        else if(*ptrFirst > *ptrSecond)
        {
            compare = 1;
        }
    }
    return compare;
}
