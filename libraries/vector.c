#include <stdlib.h>
#include <stdio.h>
#include "vector.h"

Vector *create_vector(unsigned int lenght, double *values)
{
    if (lenght == 0)
    {
        return NULL;
    }

    double *elements = malloc(lenght * sizeof(double));
    if (elements == NULL)
    {
        fprintf(stderr, "Error allocating memory for elements of the vector");
        return NULL;
    }

    for (int i = 0; i < lenght; i++)
    {
        elements[i] = values[i];
    }

    Vector *vector = malloc(sizeof(Vector));
    if (vector == NULL)
    {
        free(elements);
        fprintf(stderr, "Error allocating memory for vector");
        return NULL;
    }

    vector->isColumn = true;
    vector->lenght = lenght;
    vector->values = elements;

    return vector;
}

Vector *transpose(Vector *vector)
{
    vector->isColumn = (vector->isColumn == true) ? false : true;
    return vector;
}

void print_vector(Vector *vector)
{
    printf(">> Vector: (");

    for (int i = 0; i < vector->lenght; i++)
    {
        if (i == vector->lenght - 1)
        {
            printf("%lf", vector->values[i]);
        }
        else
        {
            printf("%lf, ", vector->values[i]);
        }
    }

    printf(") \n");

    return;
}

void destroy_vector(Vector *vector)
{
    free(vector->values);
    free(vector);
    return;
}

/// This product is only for vectors
bool dot_product(Vector *vector_0, Vector *vector_1, double *result)
{
    if (vector_0->isColumn == true)
    {
        fprintf(stderr, "Error calculating dot product, Vector_0 is not transposed \n");
        return false;
    }

    if (vector_1->isColumn == false)
    {
        fprintf(stderr, "Error calculating dot product, Vector_1 is transposed \n");
        return false;
    }

    if (vector_0->lenght != vector_1->lenght)
    {
        fprintf(stderr, "Error calculating dot product, Vector_0 size: %i is different from Vector_1 size: %i \n", vector_0->lenght, vector_1->lenght);
        return false;
    }

    *result = 0;

    for (int i = 0; i < vector_0->lenght; i++)
    {
        *result += vector_0->values[i] * vector_1->values[i];
    }

    return true;
}
