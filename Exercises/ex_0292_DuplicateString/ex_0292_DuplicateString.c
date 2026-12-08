// Author: HE-Arc

// Standard includes
#include <stdlib.h>
#include <string.h>

// Local includes
#include "ex_0292_DuplicateString.h"

// Function definitions
// TODO: implement ex_0292_DuplicateString
char *ex_0292_DuplicateString(const char *source)
{
    size_t length = strlen(source);
    char *copy = malloc(length*sizeof(char));
    if(copy == NULL)
    {
        return NULL;
    }

    for(int i = 0; i <= (int)length; ++i)
    {
        copy[i] = source[i];
    }

    return copy;  
}
