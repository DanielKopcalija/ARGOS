// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0190_ReverseInplacePtr.h"

// Function definitions
// TODO: implement ex_0190_ReverseInplacePtr
void ex_0190_ReverseInplacePtr(int *array, int size)
{
    int *ptrArrayD = array;
    int *ptreArrayS = array + size - 1;

    for(int i = 0; i < size/2; ++i) // On inverse la moitié du tableau sinon ça inverse l'inverse
    {
        int temp = *ptrArrayD;
        *ptrArrayD = *ptreArrayS;
        *ptreArrayS = temp;

        ptrArrayD++;
        ptreArrayS--;
    }
}
