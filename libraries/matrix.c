#include <stdlib.h>
#include <stdio.h>
#include "matrix.h"

Matrix *create_matrix(unsigned int m, unsigned int n, double *values)
{
    if (values == NULL)
    {
        fprintf(stderr, "No values given");
        return NULL;
    }

    Matrix *matrix = malloc(sizeof(Matrix));
    if (matrix == NULL)
    {
        fprintf(stderr, "Could not allocate memory for the matrix");
        return NULL;
    }

    matrix->m = m;
    matrix->n = n;
    matrix->values = values;

    return matrix;
}

void print_matrix()
{
}

void init_matrix()
{
    unsigned int m = 2;
    unsigned int n = 2;

    double values[m];

    Matrix *matrix = create_matrix(m, n, values);
}
