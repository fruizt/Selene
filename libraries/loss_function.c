#include "loss_function.h"
#include <math.h>
#include <stdio.h>
#include <stdlib.h>

static double calculate_squared_error(double inferred_result, double result);

double calculate_loss_function(double inferred_result, double result, LossFunction loss_function)
{
    switch (loss_function)
    {
    case squared_error:
        return calculate_squared_error(inferred_result, result);

    default:
        fprintf(stderr, ">> Loss Function %u is not defined \n", loss_function);
        abort();
        break;
    }
}

static double calculate_squared_error(double inferred_result, double result)
{
    return pow(inferred_result - result, 2);
}

double calculate_loss_change(double loss, double last_loss)
{
    return ((double)fabs(loss - last_loss)) / last_loss;
}
