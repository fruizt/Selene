#pragma once
#include <stdbool.h>

typedef struct Vector
{
    int dimension;
    double *values;
} Vector;

Vector *create_vector_zeros(int dimension);
Vector *create_vector(int dimension, const double *source);

bool copy_elements_from_source(Vector *vector, const double *source, int source_size);
bool is_vector_valid(const Vector *vector);

void print_vector(const Vector *vector);
void print_vector_with_identifier(const Vector *vector, const char *id);

void destroy_vector(Vector *vector);

bool dot_product(const Vector *vector_0, const Vector *vector_1, double *result);
