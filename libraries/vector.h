#include <stdbool.h>

typedef struct Vector
{
    unsigned int length;
    bool isColumn;
    double *values;
} Vector;

Vector *create_vector(unsigned int lenght, double *values);
Vector *transpose(Vector *vector);

void print_vector(Vector *vector);
void destroy_vector(Vector *vector);

double *dot_product(Vector *vector_0, Vector *vector_1);

void create_vector_innit();
