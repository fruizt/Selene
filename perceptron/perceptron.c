#include "perceptron.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../libraries/vector.h"

Perceptron *create_perceptron(const Vector *inputs, ActivationFunction activation_function)
{
    if (activation_function != sigmoid && activation_function != step)
    {
        fprintf(stderr, "Invalid activation function\n");
        return NULL;
    }

    if (inputs == NULL)
    {
        fprintf(stderr, "Inputs pointer is NULL\n");
        return NULL;
    }

    if (inputs->length <= 0)
    {
        fprintf(stderr, "Inputs length is 0 or negative\n");
        return NULL;
    }

    if (inputs->values == NULL)
    {
        fprintf(stderr, "Inputs values is NULL\n");
        return NULL;
    }

    // Input size + bias.
    int length = inputs->length + 1;

    /// Define the input vector -------------------------------------
    double *input_values = calloc(length, sizeof(double));

    if (input_values == NULL)
    {
        fprintf(stderr, "Error allocating memory for input_values\n");
        return NULL;
    }

    memcpy(input_values, inputs->values, (inputs->length) * sizeof(double));

    input_values[length - 1] = 1; // The bias parameter goes with an input of 1.

    Vector *input_vector = create_vector(length, input_values);
    if (input_vector == NULL)
    {
        fprintf(stderr, "Error creating input_vector\n");
        free(input_values);
        return NULL;
    }

    /// Define the params vector -------------------------------------
    double *param_values = calloc(length, sizeof(double));

    if (param_values == NULL)
    {
        fprintf(stderr, "Error allocating memory for param_values\n");
        free(input_values);
        destroy_vector(input_vector);
        return NULL;
    }

    for (int i = 0; i < length; i++)
    {
        param_values[i] = 0;
    }

    Vector *param_vector = create_vector(length, param_values);
    if (param_vector == NULL)
    {
        fprintf(stderr, "Error creating param_vector\n");
        destroy_vector(input_vector);
        free(input_values);
        free(param_values);
        return NULL;
    }

    /// Defining the Perceptron
    Perceptron *perceptron = malloc(sizeof(Perceptron));
    if (perceptron == NULL)
    {
        fprintf(stderr, "Error allocating memory for perceptron\n");
        destroy_vector(input_vector);
        destroy_vector(param_vector);
        free(input_values);
        free(param_values);
        return NULL;
    }

    perceptron->inputs = input_vector;
    perceptron->params = param_vector;
    perceptron->activation_function = activation_function;

    free(input_values);
    free(param_values);

    return perceptron;
}
