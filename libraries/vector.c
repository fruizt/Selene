#include <stdlib.h>
#include <stdio.h>
#include "vector.h"

struct Vector
{
    int dimension;
    double *values;
};

Vector *create_vector_zeros(int dimension)
{
    if (dimension <= 0)
    {
        fprintf(stderr, "Dimension is negative or zero\n");
        return NULL;
    }

    double *elements = calloc(dimension, sizeof(double));

    if (elements == NULL)
    {
        fprintf(stderr, "Error allocating memory for elements\n");
        return NULL;
    }

    Vector *vector = malloc(sizeof(Vector));
    if (vector == NULL)
    {
        free(elements);
        fprintf(stderr, "Error allocating memory for vector\n");
        return NULL;
    }

    vector->dimension = dimension;
    vector->values = elements;

    return vector;
}

Vector *create_vector(int dimension, const double *source)
{

    if (source == NULL)
    {
        fprintf(stderr, "Cannot create a vector using a NULL source\n");
        return NULL;
    }

    Vector *base_vector = create_vector_zeros(dimension);
    if (base_vector == NULL)
    {
        fprintf(stderr, "Error allocating memory for vector\n");
        return NULL;
    }

    if (copy_elements_from_source(base_vector, source, dimension) == false)
    {
        fprintf(stderr, "Error copying values for  vector\n");
        destroy_vector(base_vector);
        return NULL;
    }

    return base_vector;
}

int get_vector_dimension(const Vector *vector)
{
    if (is_vector_valid(vector) == false)
    {
        return -1;
    }

    return vector->dimension;
}

const double *get_vector_values(const Vector *vector)
{
    if (is_vector_valid(vector) == false)
    {
        return NULL;
    }

    return vector->values;
}

bool copy_elements_from_source(Vector *vector, const double *source, int source_size)
{
    if (source_size <= 0)
    {
        fprintf(stderr, "Source size must be greater than 0\n");
        return false;
    }

    if (is_vector_valid(vector) == false)
    {
        return false;
    }

    if (source == NULL)
    {
        fprintf(stderr, "Cannot copy values from NULL\n");
        return false;
    }

    int length = (vector->dimension < source_size) ? vector->dimension : source_size;

    for (int i = 0; i < length; i++)
    {
        vector->values[i] = source[i];
    }

    return true;
}

bool replace_vector_element(Vector *vector, double source, int index)
{
    if (index < 0)
    {
        fprintf(stderr, "Index must be possitive than 0\n");
        return false;
    }

    if (is_vector_valid(vector) == false)
    {
        fprintf(stderr, "Vector is not valid\n");
        return false;
    }

    if (index >= vector->dimension)
    {
        fprintf(stderr, "Index must be less than vector dimension\n");
        return false;
    }

    vector->values[index] = source;
    return true;
}

bool is_vector_valid(const Vector *vector)
{
    if (vector == NULL)
    {
        return false;
    }

    if (vector->dimension <= 0)
    {
        return false;
    }

    if (vector->values == NULL)
    {
        return false;
    }

    return true;
}

void print_vector_with_identifier(const Vector *vector, const char *id)
{
    if (id == NULL)
    {
        fprintf(stderr, "id is NULL\n");
        return;
    }

    if (is_vector_valid(vector) == false)
    {
        fprintf(stderr, "Vector is not valid \n");
        return;
    }

    printf(">> %s: (", id);

    for (int i = 0; i < vector->dimension; i++)
    {
        if (i == vector->dimension - 1)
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

void print_vector(const Vector *vector)
{
    print_vector_with_identifier(vector, "Vector");
    return;
}

void destroy_vector(Vector *vector)
{
    if (is_vector_valid(vector) == false)
    {
        return;
    }

    free(vector->values);
    free(vector);
    return;
}

bool dot_product(const Vector *vector_0, const Vector *vector_1, double *result)
{
    if (is_vector_valid(vector_0) == false)
    {
        fprintf(stderr, "vector_0 is not a vector \n");
        return false;
    }

    if (is_vector_valid(vector_1) == false)
    {
        fprintf(stderr, "vector_1 is not a vector \n");
        return false;
    }

    if (result == NULL)
    {
        fprintf(stderr, "result is NULL \n");
        return false;
    }

    if (vector_0->dimension != vector_1->dimension)
    {
        fprintf(stderr, "Error calculating dot product, Vector_0 dimension: %i is different from Vector_1 dimension: %i \n", vector_0->dimension, vector_1->dimension);
        return false;
    }

    *result = 0;

    for (int i = 0; i < vector_0->dimension; i++)
    {
        *result += vector_0->values[i] * vector_1->values[i];
    }

    return true;
}
