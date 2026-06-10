
// use_custom_math_static.c
#include <stdio.h>
#include "custom_math_functions_220706054.h"

// Test the custom functions
int main() {
    double num = 16.0;
    printf("Square root of %.2f is %.5f\n", num, sqrt_custom(num));
    
    double base = 2.0;
    int exponent = 3;
    printf("%.2f raised to the power of %d is %.2f\n", base, exponent, pow_custom(base, exponent));
    
    int n = 5;
    printf("Factorial of %d is %d\n", n, factorial(n));
    
    double a = 3.5;
    double b = 7.2;
    printf("Maximum of %.2f and %.2f is %.2f\n", a, b, max_custom(a, b));
    
    // Wait for user input before closing
    printf("Press Enter to continue...");
    scanf("%*c");

    return 0;
}
