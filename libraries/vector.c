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

Vector *transpose(Vector *vector)
{
    vector->isColumn = true ? false : true;
    return vector;
}

void print_vector(Vector *vector)
{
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
    free(vector);

    return;
}

/// This product is only for vectors
double *dot_product(Vector *vector_0, Vector *vector_1)
{
    if (vector_0->isColumn == true)
    {
        fprintf(stderr, "Error calculating dot product, Vector_0 is not transposed");
        return NULL;
    }

    if (vector_1->isColumn == false)
    {
        fprintf(stderr, "Error calculating dot product, Vector_1 is transposed");
        return NULL;
    }

    if (vector_0->length != vector_1->length)
    {
        fprintf(stderr, "Error calculating dot product, Vector_0 size: %i is different from Vector_1 size: %i ", vector_0->length, vector_1->length);
        return NULL;
    }

    double *result = malloc(sizeof(double));
    if (result == NULL)
    {
        fprintf(stderr, "Error allocating memory for result of dot product");
        return NULL;
    }

    *result = 0;

    for (int i = 0; i < vector_0->length; i++)
    {
        *result += vector_0->values[i] * vector_1->values[i];
    }

    return result;
}

void create_vector_innit()
{
    unsigned int size = 3;
    double values[] = {1, 1, 1};

    Vector *vector_0 = create_vector(size, values);
    print_vector(vector_0);

    double values_1[] = {2, 2, 2};

    Vector *vector_1 = create_vector(size, values_1);
    print_vector(vector_1);

    vector_0 = transpose(vector_0);

    double *result_vector = dot_product(vector_0, vector_1);

    printf(">> Result: %lf \n", *result_vector);

    destroy_vector(vector_0);
    destroy_vector(vector_1);

    return;
}
