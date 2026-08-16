#pragma once

#include <math.h>
#include <float.h>
#include <stdbool.h>

bool double_equals(double a, double b) {
    return a == b || fabs(a - b) < DBL_EPSILON;
}

bool double_equals_epsilon(double a, double b, double epsilon) {
    return a == b || fabs(a - b) < epsilon;
}

bool float_equals(float a, float b) {
    return a == b || fabs(a - b) < FLT_EPSILON;
}

bool float_equals_epsilon(float a, float b, float epsilon) {
    return a == b || fabs(a - b) < epsilon;
}