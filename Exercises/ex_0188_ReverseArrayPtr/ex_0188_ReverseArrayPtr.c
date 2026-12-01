// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0188_ReverseArrayPtr.h"

// Function definitions
// TODO: implement ex_0188_ReverseArrayPtr
void ex_0188_ReverseArrayPtr(const int *source, int *destination, int size)
{
    const int *ptrSource = source;
    int *ptrDestination = destination + size - 1;
    for(int i = 0; i < size; ++i)
    {        
        *ptrDestination = *ptrSource;
        ptrSource++;
        ptrDestination--;
    }
}
