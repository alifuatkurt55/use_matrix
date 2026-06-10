// custom_math_functions.c

#include <stdio.h>

// Function to calculate the square root using the Newton-Raphson method
double sqrt_custom(double number) {
    double error = 0.00001; // define the precision of your result
    double s = number;

    while ((s - number / s) > error) { // loop until precision satisfied 
        s = (s + number / s) / 2;
    }
    return s;
}

// Function to calculate the power of a number (base^exp)
double pow_custom(double base, int exp) {
    double result = 1.0;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}

// Function to calculate the factorial of a number
int factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

// Function to calculate the maximum of two numbers
double max_custom(double a, double b) {
    return (a > b) ? a : b;
}


