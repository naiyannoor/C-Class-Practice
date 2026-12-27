//Print all prime numbers within a given range.

#include <stdio.h>

int is_prime(int n) {
    if (n <= 1) {
        return 0;
    }
    if (n == 2 || n == 3) {
        return 1;
    }
    if (n % 2 == 0 || n % 3 == 0) {
        return 0;
    }
    for (int i = 5; i <= n / i; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    int start, end;

    printf("Enter start and end of range: ");
    if (scanf("%d %d", &start, &end) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    if (start > end) {
        printf("Invalid range: start must be less than or equal to end.\n");
        return 1;
    }

    printf("Prime numbers between %d and %d:\n", start, end);
    int found = 0;
    for (int i = start; i <= end; i++) {
        if (is_prime(i)) {
            printf("%d ", i);
            found = 1;
        }
    }

    if (!found) {
        printf("None");
    }
    printf("\n");

    return 0;
}
