#include <cmath>
#include "task1.h"

void fillY(double* y, int n) {
    for (int i = 0; i < n; i++) {
        y[i] = 0.1 * tan(0.1 * i);
    }
}

double calculateProduct(double* x, double* y, int n) {
    double result = 1.0;
    for (int i = 0; i < n; i++) {
        result *= x[i] * y[i];
    }
    return result;
}