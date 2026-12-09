// Author: HE-Arc

// Standard includes
#include <stdio.h>
#include <stddef.h>

// Local includes
#include "ex_0215_ApplyCallback.h"

// Function definitions
// TODO: implement ex_0215_ApplyCallback
void print_position(int position)
{
  printf("event at %d\n", position);
}

int ex_0215_ApplyCallback(const int *event, int count, int code, void (*handler)(int))
{
    if(handler == NULL)
    {
        return 0;
    }

    int calls = 0;
    for(int i = 0; i < count; ++i)
    {
        if(event[i] == code)
        {
            handler(i);
            calls++;
        }
    }

    return calls;
}
