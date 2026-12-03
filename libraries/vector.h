#pragma once
#include <stdbool.h>

typedef struct Vector
{
    int length;
    double *values;
} Vector;

Vector *create_vector(int length, const double *values);

void print_vector(const Vector *vector);
void destroy_vector(Vector *vector);

bool dot_product(const Vector *vector_0, const Vector *vector_1, double *result);
