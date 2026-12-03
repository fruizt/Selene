#pragma once
#include <stdbool.h>

typedef struct Vector
{
    int length;
    bool isColumn;
    double *values;
} Vector;

Vector *create_vector(int length, double *values);
Vector *transpose(Vector *vector);

void print_vector(Vector *vector);
void destroy_vector(Vector *vector);

bool dot_product(Vector *vector_0, Vector *vector_1, double *result);
