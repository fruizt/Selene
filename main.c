#include "perceptron.h"
#include "perceptron_rosenblatt.h"
#include "gradient_optimization.h"
#include "examples/gradient_optimization_input.h"
#include "libraries/matrix.h"

int main()
{
    // run_gradient_optimization_model(input_2_x, input_2_y, input_2_n);
    // run_perceptron_model();

    /// Dummy test
    int n = 4;

    double x_0[] = {1, 2, 3, 4};
    double x_1[] = {1, 2, 3, 4};

    double y[] = {1, 1, 0, 0};
    // ----------

    // run_perceptron_rosenblatt_model(x_0, x_1, y, n);

    init_matrix();
    return 0;
}
