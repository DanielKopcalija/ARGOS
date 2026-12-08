// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0200_DynamicVector.h"

// Function definitions
// TODO: implement ex_0200_DynamicVector
int ex_0200_DynamicVector(Vector *vector, int value)
{
    if(vector->size == vector->capacity)
    {
        int newCapacity = 0;
        if(vector->capacity == 0)
        {
            newCapacity = 1; 
        }
        else
        {
            newCapacity = vector->capacity * 2;
        }

        int *newData =  malloc(newCapacity * sizeof(int));
        if(newData == NULL)
        {
            return -1;
        }

        for(int i = 0; i < vector->size; ++i)
        {
            newData[i] = vector->data[i];
        }

        free(vector->data);
        vector->data = newData;
        vector->capacity = newCapacity;
    }
    vector->data[vector->size] = value;
    vector->size += 1;

    return vector->size;
}
