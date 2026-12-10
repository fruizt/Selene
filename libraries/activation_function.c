#include "activation_function.h"

static double calculate_step_function(double z);

double calculate_activation_function(double z, ActivationFunction function)
{
        switch (function)
        {
        case step:
                return calculate_step_function(z);
        default:
                break;
        }
        return 0;
}

static double calculate_step_function(double z)
{
        if (z <= 0)
                return 0;

        return 1;
}
