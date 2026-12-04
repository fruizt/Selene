#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "perceptron.h"
#include "../libraries/vector.h"

Perceptron *create_perceptron(Vector *inputs)
{
    if (inputs == NULL)
    {
        fprintf(stderr, "Inputs pointer is NULL\n");
        return NULL;
    }

    if (inputs->length == 0)
    {
        fprintf(stderr, "Inputs length is 0\n");
        return NULL;
    }

    int length = inputs->length + 1; // One element per input + bias

    /// Define the input vector -------------------------------------

    double *owned_input_values = malloc(length * sizeof(double));
    if (owned_input_values == NULL)
    {
        fprintf(stderr, "Error allocating memory for owned_input_values\n");
        return NULL;
    }

    // Check if this works. If it does not we iterate throug all the elements in inputs and add them to owened_inputs
    memcpy(owned_input_values, inputs->values, (length - 1) * sizeof(double));

    owned_input_values[length - 1] = 1; // bias = w_0

    // Take ownership of the inputs
    Vector *input_vector = malloc(sizeof(Vector));
    if (input_vector == NULL)
    {
        fprintf(stderr, "Error allocating memory for input_vector\n");
        free(owned_input_values);
        return NULL;
    }

    input_vector->length = length;
    input_vector->values = owned_input_values;

    /// Define the params vector -------------------------------------
    double *param_values = malloc(length * sizeof(double));
    if (param_values == NULL)
    {
        fprintf(stderr, "Error allocating memory for param_values\n");
        destroy_vector(input_vector);
        return NULL;
    }

    for (int i = 0; i < length; i++)
    {
        param_values[i] = 0;
    }

    Vector *param_vector = malloc(sizeof(Vector));
    if (param_vector == NULL)
    {
        fprintf(stderr, "Error allocating memory for param_vector\n");
        free(param_values);
        destroy_vector(input_vector);
        return NULL;
    }

    param_vector->length = length;
    param_vector->values = param_values;

    /// Defining the Perceptron
    Perceptron *perceptron = malloc(sizeof(Perceptron));
    if (perceptron == NULL)
    {
        fprintf(stderr, "Error allocating memory for perceptron\n");
        destroy_vector(input_vector);
        destroy_vector(param_vector);
        return NULL;
    }

    perceptron->inputs = input_vector;
    perceptron->params = param_vector;

    return perceptron;
}
