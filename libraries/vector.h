#pragma once
#include <stdbool.h>

typedef struct Vector
{
    unsigned int lenght;
    bool isColumn;
    double *values;
} Vector;

Vector *create_vector(unsigned int lenght, double *values);
Vector *transpose(Vector *vector);

void print_vector(Vector *vector);
void destroy_vector(Vector *vector);

bool dot_product(Vector *vector_0, Vector *vector_1, double *result);
