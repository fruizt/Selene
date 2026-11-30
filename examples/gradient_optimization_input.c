#include "gradient_optimization_input.h"

int input_1_n = 4;

double input_1_x[] = {1, 2, 3, 4};
double input_1_y[] = {2, 5, 5, 8};

/// ---------------- Example written by CLAUDE Opus 5.5

// True line: y = -1.5x + 4, plus a little noise.
// Negative slope, negative x values, and a point at x = 0.
// Exact least-squares answer: m = -1.501667, b = 4.016667, loss = 0.057218
int input_2_n = 9;

double input_2_x[] = {-2, -1.5, -1, -0.5, 0, 0.5, 1, 1.5, 2};
double input_2_y[] = {7.3, 6.05, 5.6, 4.35, 4.25, 3.25, 2.35, 2.1, 0.9};

/// ----------------
