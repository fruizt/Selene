#include <stdio.h>
#include <stdbool.h>
#include "perceptron_old.h"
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

    Vector *vector_1 = create_vector_zeros(size);
    if (vector_1 == NULL)
    {
        return;
    }
    print_vector_with_identifier(vector_1, "vector 1 empty");

    if (copy_elements_from_source(vector_1, values_1, size) == false)
    {
        fprintf(stderr, "Error copying elements to vector\n");
    }

    print_vector_with_identifier(vector_1, "vector 1 with values");

    if (replace_vector_element(vector_1, 100, 1) == false)
    {
        fprintf(stderr, "Error replacing vector element\n");
    }

    print_vector_with_identifier(vector_1, "vector 1 after replacement");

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
