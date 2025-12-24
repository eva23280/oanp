#include <cmath>
#include "task2.h"

double recursiveSum(double* b, int left, int right) {
    if (left == right)
        return sin(b[left]) * cos(b[left]);

    int mid = (left + right) / 2;
    return recursiveSum(b, left, mid) + recursiveSum(b, mid + 1, right);
}