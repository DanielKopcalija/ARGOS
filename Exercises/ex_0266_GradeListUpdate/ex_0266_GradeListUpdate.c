// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0266_GradeListUpdate.h"

// Function definitions
// TODO: implement list_create, list_append_front, list_update and ex_0266_GradeListUpdate
GradeList list_create()
{
    GradeList list;
    list.ptr_first = NULL;
    return list;
}

bool list_append_front(GradeList *list, int exam_id, double value)
{
    Grade *ptr_new_node;
    ptr_new_node = malloc(sizeof(Grade));
    if (ptr_new_node == NULL)
    {
        return false;
    }
    
    ptr_new_node->exam_id = exam_id;
    ptr_new_node->value = value;
    ptr_new_node->ptr_next = list->ptr_first;
    list->ptr_first = ptr_new_node;

    return true;
}

bool list_update(GradeList *list, int exam_id, double new_value)
{
    Grade *ptr_current = list->ptr_first;

    while (ptr_current != NULL)
    {
        if(ptr_current->exam_id == exam_id)
        {
            ptr_current->value = new_value;
            return true;
        }
        ptr_current = ptr_current->ptr_next;
    }

    return false;
}

GradeList ex_0266_GradeListUpdate(const int exam_ids[], const double values[], int n, int exam_id, double new_value)
{
    GradeList list = list_create();

    for(int i = 0; i < n; ++i)
    {
        bool test = true;
        test = list_append_front(&list, exam_ids[i], values[i]);

        if(test == false)
        {
            break;
        } 
    }

    list_update(&list, exam_id, new_value);

    return list;
}