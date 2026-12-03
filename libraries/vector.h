#include <stdbool.h>

typedef struct Vector
{
    unsigned int length;
    bool isColumn;
    double *values;
} Vector;


void create_vector_innit();
