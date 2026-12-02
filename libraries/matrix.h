typedef struct Matrix
{
    unsigned int m; // Rows
    unsigned int n; // Columns

    double *values;
} Matrix;

void init_matrix();
