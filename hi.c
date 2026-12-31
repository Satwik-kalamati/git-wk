#include <stdio.h>
#include <assert.h>
#include <limits.h>

/*
 * Determine whether a value is prime.
 * Returns 1 when candidate is prime, or 0 otherwise.
 */
int is_prime(int candidate) {
    if (candidate < 2) {
        return 0;
    }

    for (int divisor = 2; divisor <= candidate / divisor; divisor++) {
        if (candidate % divisor == 0) {
            return 0;
        }
    }

    return 1;
}

/* Verify representative cases for is_prime. */
static void test_is_prime(void) {
    /* Negative values, zero, and one are not prime. */
    assert(is_prime(INT_MIN) == 0);
    assert(is_prime(-17) == 0);
    assert(is_prime(-1) == 0);
    assert(is_prime(0) == 0);
    assert(is_prime(1) == 0);

    /* Smallest primes and larger prime values. */
    assert(is_prime(2) == 1);
    assert(is_prime(3) == 1);
    assert(is_prime(47) == 1);
    assert(is_prime(97) == 1);
    assert(is_prime(9973) == 1);

    /* Composite values, including perfect squares. */
    assert(is_prime(4) == 0);
    assert(is_prime(9) == 0);
    assert(is_prime(25) == 0);
    assert(is_prime(49) == 0);
    assert(is_prime(100) == 0);
    assert(is_prime(121) == 0);
}

/* Return the sum of two integers. */
int add(int first_number, int second_number) {
    return first_number + second_number;
}

/* Return the product of two floating-point values. */
double multiply(double first_value, double second_value) {
    return first_value * second_value;
}

int main(void) {
    test_is_prime();

    printf("Welcome to Git Workshop\n");
    printf("Sum: %d\n", add(10, 20));
    printf("Product: %.2f\n", multiply(10, 20));

    return 0;
}