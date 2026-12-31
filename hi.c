#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int multiply(int a, int b) {
    return a * b;
}

int main() {
    printf("Welcome to Git Workshop\n");
    printf("Sum: %d\n", add(10, 20));
    printf("Product: %d\n", multiply(10, 20));

    return 0;
}