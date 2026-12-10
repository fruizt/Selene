#pragma once

typedef enum ActivationFunction
{
    step,
    sigmoid
} ActivationFunction;

double calculate_activation_function(double z, ActivationFunction function);
