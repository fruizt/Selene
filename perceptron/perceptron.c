#include "perceptron.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../libraries/vector.h"
#include "../libraries/activation_function.h"
#include "../libraries/loss_function.h"

/// Max Epochs: safety net
const int max_epochs = 1000;

/// Epsilons: Stopping criteria
const double epsilon_loss_change = 0.0001;
const double epsilon_loss = 0.0001;

struct Perceptron
{
        Vector *inputs;
        Vector *params;
        ActivationFunction activation_function;
};

static void perceptron_parameter_adjustment();

Perceptron *create_perceptron(int dimension_of_input, ActivationFunction activation_function)
{
        if (activation_function != sigmoid && activation_function != step)
        {
                fprintf(stderr, "Invalid activation function\n");
                return NULL;
        }

        // Input size + bias.
        int length = dimension_of_input + 1;

        /// Define the input vector -------------------------------------
        double *input_values = calloc(length, sizeof(double));

        if (input_values == NULL)
        {
                fprintf(stderr, "Error allocating memory for input_values\n");
                return NULL;
        }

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

        Vector *param_vector = create_vector(length, param_values);
        if (param_vector == NULL)
        {
                fprintf(stderr, "Error creating param_vector\n");
                free(input_values);
                free(param_values);
                destroy_vector(input_vector);
                return NULL;
        }

        /// Defining the Perceptron
        Perceptron *perceptron = malloc(sizeof(Perceptron));
        if (perceptron == NULL)
        {
                fprintf(stderr, "Error allocating memory for perceptron\n");
                free(input_values);
                free(param_values);
                destroy_vector(input_vector);
                destroy_vector(param_vector);
                return NULL;
        }

        perceptron->inputs = input_vector;
        perceptron->params = param_vector;
        perceptron->activation_function = activation_function;

        free(input_values);
        free(param_values);

        return perceptron;
}

Perceptron *create_perceptron_(int dimension_of_input, ActivationFunction activation_function)
{
        if (activation_function != sigmoid && activation_function != step)
        {
                fprintf(stderr, "Invalid activation function\n");
                return NULL;
        }

        int dimension_of_perceptron = dimension_of_input + 1;

        Vector *input_vector = create_vector_zeros(dimension_of_perceptron);
        if (input_vector == NULL)
        {
                fprintf(stderr, "Error creating input_vector\n");
                return NULL;
        }

        Vector *param_vector = create_vector_zeros(dimension_of_perceptron);
        if (param_vector == NULL)
        {
                fprintf(stderr, "Error creating param_vector\n");
                destroy_vector(input_vector);
                return NULL;
        }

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
        perceptron->activation_function = activation_function;

        return perceptron;
}

// In progress
bool train_perceptron(Perceptron *perceptron, const Vector **input_vector_array, const int y_array[], int size_of_training_set)
{

        int epoch = 0;

        // Loss is always positive due to using the squared error so a last_loss = -1 shows that it is the first iteration
        double last_loss = -1;

        if (size_of_training_set <= 0)
        {
                fprintf(stderr, "Size of training set negative or zero\n");
                return false;
        }

        for (; epoch < max_epochs; epoch++)
        {
                double epoch_loss = 0;

                for (int i = 0; i < size_of_training_set; i++)
                {
                        double z = 0;

                        double inferred_result = 0;

                        double loss;

                        if (is_vector_valid(input_vector_array[i]) == false)
                        {
                                return false;
                        }

                        if (!copy_elements_from_source(perceptron->inputs, get_vector_values(input_vector_array[i]), get_vector_dimension(input_vector_array[i])))
                        {
                                return false;
                        }

                        if (!replace_vector_element(perceptron->inputs, 1, get_vector_dimension(perceptron->inputs) - 1))
                        {
                                return false;
                        }

                        if (!dot_product(perceptron->inputs, perceptron->params, &z))
                        {
                                return false;
                        }

                        // Call activation function
                        inferred_result = calculate_activation_function(z, perceptron->activation_function);

                        // Calculate the error
                        loss = calculate_loss_function(inferred_result, y_array[i], squared_error);

                        epoch_loss += loss;

                        perceptron_parameter_adjustment();

                        // Check the differences in error
                        /*
                        So here is something interesting.  We need to check if it is good or not.

                        But the check will depend?? if it is one or other activation function.

                        So in case of sigmoid. We want to decide wether if the result is 1 or 0 based on

                        the result of the activation function and then we want to use the percentage of cenrtainty to

                        se how much we will move on the gradient

                        */

                        printf("Inferred result: %lf \n", inferred_result);
                }

                epoch_loss = ((double)1 / size_of_training_set) * epoch_loss;

                if (epoch_loss < epsilon_loss)
                {
                        printf(">> Epoch loss is less than epsilon_loss \n");
                        // Stopping criteria hit
                }

                // Check that there is atleast a last_loss defined (So no point in running in iteration 0) and check that last_loss is not 0 -> indetermination
                if (last_loss != -1 && last_loss != 0)
                {
                        // Calucate the error diference relative as a stoppin mechanism
                        double loss_change = calculate_loss_change(epoch_loss, last_loss);

                        if (loss_change < epsilon_loss_change)
                        {
                                // Stopping criteria hit
                        }
                }

                last_loss = epoch_loss;
        }

        if (epoch == max_epochs)
        {
                printf(">> Maximun number of epochs achieved \n");
        }

        return true;
}

static void perceptron_parameter_adjustment(ActivationFunction activation_function)
{

        if (activation_function != sigmoid)
        {
                // Not DEFINED FOR NOW
                abort();
        }


        
}
/*

Perceptron *perceptron = create_perceptron(4, sigmoid)

train_perceptron(perceptron, X, Y)

*/
