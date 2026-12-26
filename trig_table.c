/*
 * File: trig_table.c
 * Purpose: Prints a formatted table of sine and cosine values for
 *          inputs strictly within the open interval (0, 1).
 */

#include <math.h>
#include <stdio.h>

/*
 * Function: print_trig_table
 * Parameters: steps - number of sub-intervals across (0, 1)
 * Returns: nothing (prints the table to stdout)
 */
void print_trig_table(int steps) {
    if (steps <= 0) {
        printf("Invalid number of steps.\n");
        return;
    }

    printf("%10s %14s %14s\n", "x", "sin(x)", "cos(x)");
    printf("----------------------------------------\n");

    for (int i = 1; i < steps; i++) {
        double x = (double)i / (double)steps;
        printf("%10.4f %14.6f %14.6f\n", x, sin(x), cos(x));
    }
}

int main(void) {
    const int steps = 10;

    print_trig_table(steps);

    return 0;
}
