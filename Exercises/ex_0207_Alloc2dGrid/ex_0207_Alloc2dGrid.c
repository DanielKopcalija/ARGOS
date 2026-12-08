// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0207_Alloc2dGrid.h"

// Function definitions
// TODO: implement ex_0207_Alloc2dGrid
char **ex_0207_Alloc2dGrid(int rows, int cols, char fill)
{
    if (rows <= 0 || cols <= 0)
    {
        return NULL;
    }
    
    char **grid = malloc(rows*sizeof(char*));
    if(grid == NULL)
    {
        return NULL;
    }

    for(int i = 0; i < rows; ++i)
    {
        grid[i] = malloc(cols*sizeof(char));
        if(grid[i] == NULL)
        {
            return NULL;
        }
    }

    for(int i = 0; i < rows; ++i)
    {
        for(int j = 0; j < cols; ++j)
        {
            grid[i][j] = fill;
        }
    }

    return grid;
}
