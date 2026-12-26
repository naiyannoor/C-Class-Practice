/*
 * File: sine_value.c
 * Purpose: Prompts the user for a value strictly between 0 and 1
 *          and prints its sine value using the standard math library.
 */

#include <math.h>
#include <stdio.h>

/*
 * Function: compute_sine
 * Parameters: value - a double strictly within (0, 1)
 * Returns: sine of value in radians
 */
double compute_sine(double value) {
    return sin(value);
}

int main(void) {
    double input_value = 0.0;

    printf("Enter a value strictly between 0 and 1: ");
    if (scanf("%lf", &input_value) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (input_value <= 0.0 || input_value >= 1.0) {
        printf("Error: Value must be strictly greater than 0 and less than 1.\n");
        return 1;
    }

    double result = compute_sine(input_value);
    printf("sin(%g) = %lf\n", input_value, result);

    return 0;
}
