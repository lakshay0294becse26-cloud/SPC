/* Compound Interest Calculator with Type Casting
Write a C program that reads the principal amount (as an integer), rate of interest, and time period (both as floats) from the user. Compute the compound interest and display the result rounded to 2 decimal places. Ensure the integer principal is correctly type-cast to a float before calculation, and use appropriate format specifiers for output.
*/

#include <stdio.h>
#include <math.h>
int main(void) {
    double p, r, t, amount;
    scanf("%lf%lf%lf", &p, &r, &t);
    amount = p * pow(1.0 + r / 100.0, t);
    printf("%.2f\n", amount);
    return 0;
}
