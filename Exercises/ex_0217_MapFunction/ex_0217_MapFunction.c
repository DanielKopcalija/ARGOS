    // Author: HE-Arc

    // Standard includes

    // Local includes
    #include "ex_0217_MapFunction.h"

    // Function definitions
    // TODO: implement ex_0217_MapFunction
    int square(int x)
    {
        return x * x;
    }

    int negate(int x)
    {
        return -x;
    }

    void ex_0217_MapFunction(int *source, int *destination, int size, int (*f)(int))
    {
        for(int i = 0; i < size; ++i)
        {
            destination[i] = f(source[i]);
        }
    }
