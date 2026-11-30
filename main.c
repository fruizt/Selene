#include "perceptron.h"
#include "perceptron_rosenblatt.h"
#include "gradient_optimization.h"
#include "examples/input.h"

int main()
{
    // run_model(input_2_x, input_2_y, input_2_n);

    run_perceptron_rosenblat_model();
    // run_perceptron_model();
    return 0;
}
