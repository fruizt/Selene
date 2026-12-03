#include <stdio.h>
#include <stdbool.h>
#include "perceptron.h"
#include "perceptron_rosenblatt.h"
#include "gradient_optimization.h"
#include "examples/gradient_optimization_input.h"
#include "libraries/vector.h"

void create_vector_innit()
{
    unsigned int size = 3;
    double values[] = {1, 1, 1};

    Vector *vector_0 = create_vector(size, values);
    if (vector_0 == NULL)
    {
        return;
    }
    print_vector(vector_0);

    double values_1[] = {2, 2, 2};

    Vector *vector_1 = create_vector(size, values_1);
    if (vector_1 == NULL)
    {
        return;
    }
    print_vector(vector_1);

    vector_0 = transpose(vector_0);

    double result_value;
    if (dot_product(vector_0, vector_1, &result_value) == false)
    {
        fprintf(stderr, "Error calculating result value");
    }
    else
    {
        printf(">> Result: %lf \n", result_value);
    }

    destroy_vector(vector_0);
    destroy_vector(vector_1);

    return;
}

int main()
{
    // run_gradient_optimization_model(input_2_x, input_2_y, input_2_n);
    // run_perceptron_model();

    /// Dummy test
    int n = 4;

    double x_0[] = {1, 2, 3, 4};
    double x_1[] = {1, 2, 3, 4};

    double y[] = {1, 1, 0, 0};
    // ----------

    // run_perceptron_rosenblatt_model(x_0, x_1, y, n);

    create_vector_innit();
    return 0;
}
