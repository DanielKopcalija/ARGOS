// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0265_TemperatureListCreate.h"

// Function definitions
// TODO: implement list_create, list_append_front and ex_0265_TemperatureListCreate
TemperatureList list_create()
{
    TemperatureList list;
    list.ptr_first = NULL;
    return list;
}

bool list_append_front(TemperatureList *list, double celsius)
{
    Temperature *ptr_new_node;
    ptr_new_node = malloc(sizeof(Temperature));
    if(ptr_new_node == NULL)
    {
        return false;
    }

    ptr_new_node->celsius = celsius;
    ptr_new_node->ptr_next = list->ptr_first;
    list->ptr_first = ptr_new_node;

    return true;
}

TemperatureList ex_0265_TemperatureListCreate(const double values[], int n)
{
    TemperatureList  list = list_create();

    for(int i = 0; i < n; ++i)
    {
        bool test = true;
        test = list_append_front(&list, values[i]);

        if(test == false)
        {
            break;
        }
    }
    return list;
}
