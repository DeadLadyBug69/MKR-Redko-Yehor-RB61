#include <stdio.h>
#include <math.h>

// Повернений тип double запобігає втраті дробової частини кореня
double calc(int x) {
    if (x > 0) {
        return sqrt((double)x);
    } else if (x < 0) {
        return (double)(x * x);
    } else {
        return -1.0;
    }
}

int main(void) {
    int test_vals[] = {9, 5, -4, 0};
    int count = sizeof(test_vals) / sizeof(test_vals[0]);

    for (int i = 0; i < count; i++) {
        int x = test_vals[i];
        printf("calc(%2d) = %10.6f\n", x, calc(x));
    }

    return 0;
}