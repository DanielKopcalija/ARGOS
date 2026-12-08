// Author: HE-Arc

// Standard includes
#include <stddef.h>

// Local includes
#include "ex_0293_ReverseSentences.h"

// Function definitions
// TODO: implement ex_0293_ReverseSentences
void ex_0293_ReverseSentences(const char *sentences[], size_t count)
{
    size_t left = 0;
    size_t right = count - 1;

    while(left < right)
    {
        const char *tmp = sentences[left];
        sentences[left] = sentences[right];
        sentences[right] = tmp;

        left++;
        right--;
    }
}
