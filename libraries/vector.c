#include <stdlib.h>
#include <stdio.h>
#include "vector.h"

Vector *create_vector(unsigned int lenght, double *values)
{
    Vector *vector = malloc(sizeof(Vector));
    if (vector == NULL)
    {
        fprintf(stderr, "Error allocating memory for vector");
        return NULL;
    }

    vector->isColumn = true;
    vector->length = lenght;
    vector->values = values;

    return vector;
}




void create_vector_innit()
{
    unsigned int size = 3;
    double values[] = {1, 1, 1};

    Vector *vector = create_vector(size, values);
}
