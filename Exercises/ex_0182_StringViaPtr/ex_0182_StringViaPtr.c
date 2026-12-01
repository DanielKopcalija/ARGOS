// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0182_StringViaPtr.h"

// Function definitions
// TODO: implement ex_0182_StringViaPtr
int ex_0182_StringViaPtr(const char *text)
{
    int cptChar = 0;
    const char *ptrChar = text;

    while (*ptrChar != '\0')
    {
        ptrChar += 1;
        cptChar++;
    }
    
    return cptChar;
}
