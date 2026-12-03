#include <stdlib.h>
#include <stdio.h>
#include "vector.h"

Vector *create_vector(int length, double *values)
{
    if (length <= 0)
    {
        fprintf(stderr, "Cannot create vector of length 0\n");
        return NULL;
    }

    if (values == NULL)
    {
        fprintf(stderr, "values were not given\n");
        return NULL;
    }

    double *elements = malloc(length * sizeof(double));
    if (elements == NULL)
    {
        fprintf(stderr, "Error allocating memory for elements of the vector\n");
        return NULL;
    }

    for (int i = 0; i < length; i++)
    {
        elements[i] = values[i];
    }

    Vector *vector = malloc(sizeof(Vector));
    if (vector == NULL)
    {
        free(elements);
        fprintf(stderr, "Error allocating memory for vector\n");
        return NULL;
    }

    vector->isColumn = true;
    vector->length = length;
    vector->values = elements;

    return vector;
}

Vector *transpose(Vector *vector)
{
    if (vector == NULL)
    {
        fprintf(stderr, "Not a vector \n");
        return NULL;
    }

    vector->isColumn = (vector->isColumn == true) ? false : true;
    return vector;
}

void print_vector(Vector *vector)
{
    if (vector == NULL)
    {
        fprintf(stderr, "Not a vector \n");
        return;
    }

    printf(">> Vector: (");

    for (int i = 0; i < vector->length; i++)
    {
        if (i == vector->length - 1)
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
    if (vector == NULL)
    {
        return;
    }

    free(vector->values);
    free(vector);
    return;
}

/// This product is only for vectors
bool dot_product(Vector *vector_0, Vector *vector_1, double *result)
{
    if (vector_0 == NULL)
    {
        fprintf(stderr, "vector_0 is not a vector \n");
        return false;
    }

    if (vector_1 == NULL)
    {
        fprintf(stderr, "vector_1 is not a vector \n");
        return false;
    }

    if (result == NULL)
    {
        fprintf(stderr, "result is not a double \n");
        return false;
    }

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

    if (vector_0->length != vector_1->length)
    {
        fprintf(stderr, "Error calculating dot product, Vector_0 size: %i is different from Vector_1 size: %i \n", vector_0->length, vector_1->length);
        return false;
    }

    *result = 0;

    for (int i = 0; i < vector_0->length; i++)
    {
        *result += vector_0->values[i] * vector_1->values[i];
    }

    return true;
}
