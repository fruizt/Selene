/*
Part of the study of Machine Learning

Perceptron. A neural model

Categorization

Given an input return the category
*/

#include <stdio.h>
#include <stdbool.h>
#include "perceptron_rosenblatt.h"

/// Params
static double w_0 = 0;
static double w_1 = 0;
static double b = 0;

static double learning = 0.005;

/// General setting
static int size = 0;

/// Stop criteria
static int max_iterations = 1000;
static bool no_corrections = false;

static void reset_parameters()
{
    w_0 = 0;
    w_1 = 0;
    b = 0;

    no_corrections = false;
}

static double calculate_z(double x_0, double x_1)
{
    return (w_0 * x_0) + (w_1 * x_1) + b;
}

// Activation function: Step function
static int calculate_step_function(double z)
{
    if (z >= 0)
    {
        return 1;
    }
    return 0;
}

// Adjusting the parameters based on Rosenblatt's learning rule
static void adjust_parameters(double x_0, double x_1, double y, double inferred_y)
{
    double difference_y = (y - inferred_y);

    w_0 = w_0 + (learning * difference_y * x_0);
    w_1 = w_1 + (learning * difference_y * x_1);
    b = b + (learning * difference_y);

    return;
}

static void run_perceptron(double x_0[], double x_1[], double y[])
{
    double last_w_0 = w_0;
    double last_w_1 = w_1;
    double last_b = b;

    for (int i = 0; i < size; i++)
    {
        double z = calculate_z(x_0[i], x_1[i]);

        double inferred_y = calculate_step_function(z);

        double difference_y = (y[i] - inferred_y);

        if (difference_y != 0)
        {
            adjust_parameters(x_0[i], x_1[i], y[i], inferred_y);
        }
    }

    // Check the weights did not change in the entire epoch
    if (last_w_0 == w_0 && last_w_1 == w_1 && last_b == b)
    {
        no_corrections = true;
    }

    return;
}

static bool did_the_model_converge(double x_0[], double x_1[], double y[])
{
    for (int i = 0; i < size; i++)
    {
        double z = calculate_z(x_0[i], x_1[i]);

        double inferred_y = calculate_step_function(z);

        if (y[i] - inferred_y != 0)
        {
            printf("Model does not converge, loop found, data is not linearly separable \n");
            return false;
        }
    }

    printf("Model converged \n");
    return true;
}

Perceptron_Result run_perceptron_rosenblatt_model(double x_0[], double x_1[], double y[], int n)
{

    bool converged = false;

    reset_parameters();

    if (n <= 0)
    {
        fprintf(stderr, "Data size <= 0 \n");

        Perceptron_Parameters parameters = {
            w_0,
            w_1,
            b};

        Perceptron_Result perceptron_result = {
            parameters,
            converged};

        return perceptron_result;
    }

    size = n;

    int epoch = 0;

    // Epoch
    for (; epoch < max_iterations; epoch++)
    {
        run_perceptron(x_0, x_1, y);

        if (no_corrections == true)
        {
            converged = did_the_model_converge(x_0, x_1, y);
            break;
        }
    }

    if (no_corrections == false)
    {
        printf("Ran out of iterations, model did not converge in %i epochs \n", max_iterations);
    }

    printf("epoch: %i \n", epoch);

    printf("w_0: %lf \n", w_0);
    printf("w_1: %lf \n", w_1);
    printf("b: %lf \n", b);

    Perceptron_Parameters parameters = {
        w_0,
        w_1,
        b};

    Perceptron_Result perceptron_result = {
        parameters,
        converged};

    return perceptron_result;
}
