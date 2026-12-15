#include "activation_function.h"
#include <math.h>
#include <stdlib.h>
#include <stdio.h>

static double calculate_step_function(double z);
static double calculate_sigmoid_function(double z);

double calculate_activation_function(double z, ActivationFunction function)
{
        switch (function)
        {
        case step:
                return calculate_step_function(z);
        case sigmoid:
                return calculate_sigmoid_function(z);
        default:
                fprintf(stderr, ">> Activation Function %u is not defined \n", function);
                abort();
                break;
        }
        return 0;
}

static double calculate_step_function(double z)
{
        if (z < 0)
                return 0;

        return 1;
}

static double calculate_sigmoid_function(double z)
{
        return ((double)1) / (1 + exp(-z));
}
