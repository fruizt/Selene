#pragma once

#include <stdbool.h>

typedef struct Perceptron_Parameters
{
    double w_0;
    double w_1;
    double b;
} Perceptron_Parameters;

typedef struct Perceptron_Result
{
    Perceptron_Parameters parameters;
    bool converged;
} Perceptron_Result;

Perceptron_Result run_perceptron_rosenblatt_model(double x_0[], double x_1[], double y[], int n);
