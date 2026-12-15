#pragma once

typedef enum LossFunction
{
    squared_error
} LossFunction;

double calculate_loss_function(double inferred_result, double result, LossFunction loss_function);
double calculate_loss_change(double loss, double last_loss);
