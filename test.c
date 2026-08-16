#include <stdint.h>
#include <limits.h>
#include <float.h>
#include "floaty.h"
#include "greatest/greatest.h"

TEST test_float(void) {
    float a = 1.0f;
    float b = 1.0f + FLT_EPSILON / 2.0f;
    ASSERT(float_equals(a, b));
    ASSERT_FALSE(float_equals(a, 1.0f + FLT_EPSILON * 2.0f));

    ASSERT(float_equals(INFINITY, INFINITY));
    ASSERT_FALSE(float_equals(INFINITY, -INFINITY));
    PASS();
}

TEST test_double(void) {
    double a = 1.0;
    double b = 1.0 + DBL_EPSILON / 2.0;
    ASSERT(double_equals(a, b));
    ASSERT_FALSE(double_equals(a, 1.0 + DBL_EPSILON * 2.0));

    ASSERT(double_equals(INFINITY, INFINITY));
    ASSERT_FALSE(double_equals(INFINITY, -INFINITY));
    PASS();
}

/* Add definitions that need to be in the test runner's main file. */
GREATEST_MAIN_DEFS();

int32_t main(int32_t argc, char **argv) {
    GREATEST_MAIN_BEGIN();      /* command-long_line options, initialization. */

    RUN_TEST(test_float);

    GREATEST_MAIN_END();        /* display results */
}
