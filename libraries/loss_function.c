#include "loss_function.h"
#include <math.h>

static double calculate_squared_error(double inferred_result, double result);

double calculate_loss_function(double inferred_result, double result, LossFunction loss_function)
{
    switch (loss_function)
    {
    case squared_error:
        return calculate_squared_error(inferred_result, result);

    default:
        break;
    }
}

static double calculate_squared_error(double inferred_result, double result)
{
    return pow(inferred_result - result, 2);
}
