/*
 * File: elephant_seal_avg.c
 * Purpose: Reads northern elephant seal weight data from the file
 *          "elephant_seal_data" into an array and computes the average weight.
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX_SEALS 2000

/*
 * Function: read_weights
 * Parameters: filename - path to the input data file
 *             weights  - array to store the read weight values
 *             max_size - maximum number of elements the array can hold
 * Returns: the number of weights read, or -1 if the file cannot be opened
 */
int read_weights(const char *filename, double weights[], int max_size) {
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        return -1;
    }

    int count = 0;
    while (count < max_size && fscanf(file, "%lf", &weights[count]) == 1) {
        count++;
    }

    fclose(file);
    return count;
}

/*
 * Function: compute_average
 * Parameters: weights - array of seal weights
 *             count   - number of elements in the array
 * Returns: arithmetic mean of the weights, or 0.0 if count <= 0
 */
double compute_average(const double weights[], int count) {
    if (count <= 0) {
        return 0.0;
    }

    double sum = 0.0;
    for (int i = 0; i < count; i++) {
        sum += weights[i];
    }

    return sum / count;
}

int main(void) {
    const char *filename = "elephant_seal_data";
    double weights[MAX_SEALS];

    int count = read_weights(filename, weights, MAX_SEALS);
    if (count < 0) {
        printf("Error: Could not open file '%s'.\n", filename);
        return 1;
    }

    if (count == 0) {
        printf("Error: No weight data found in '%s'.\n", filename);
        return 1;
    }

    double average = compute_average(weights, count);
    printf("Number of seals: %d\n", count);
    printf("Average weight: %.2f\n", average);

    return 0;
}
