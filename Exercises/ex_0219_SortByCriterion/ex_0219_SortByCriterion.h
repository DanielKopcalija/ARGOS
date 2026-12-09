// Author: HE-Arc

#ifndef EX_0219_SORTBYCRITERION_H
#define EX_0219_SORTBYCRITERION_H

// Standard includes

// Local includes

// Function prototypes
int ex_0219_Ascending(const void *a, const void *b);
int ex_0219_Descending(const void *a, const void *b);
void ex_0219_SortByCriterion(double *array, int size, int (*compare)(const void *, const void *));

#endif // EX_0219_SORTBYCRITERION_H
