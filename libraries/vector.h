#pragma once
#include <stdbool.h>

typedef struct Vector Vector;

Vector *create_vector_zeros(int dimension);
Vector *create_vector(int dimension, const double *source);

int get_vector_dimension(const Vector *vector);
const double *get_vector_values(const Vector *vector);

bool replace_vector_element(Vector *vector, double source, int index);
// Uses a source to replace values in a vector. Allows partial copy
bool copy_elements_from_source(Vector *vector, const double *source, int source_size);

bool is_vector_valid(const Vector *vector);

void print_vector(const Vector *vector);
void print_vector_with_identifier(const Vector *vector, const char *id);

void destroy_vector(Vector *vector);

bool dot_product(const Vector *vector_0, const Vector *vector_1, double *result);
