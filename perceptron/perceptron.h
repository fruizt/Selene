#pragma once

#include "../libraries/vector.h"

typedef enum ActivationFunction
{
    step,
    sigmoid
} ActivationFunction;

typedef struct Perceptron
{
    Vector *params;
    Vector *inputs;
    ActivationFunction activation_function;
} Perceptron;
