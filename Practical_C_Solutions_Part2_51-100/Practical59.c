/* GCD of two numbers
Write a function gcd that accepts two positive non-zero integer parameters i and j (where 1<= i,j <= 20000)and returns the greatest common divisor of these numbers.

Sample Input

30
18

Sample Output

6
*/

#include <stdio.h>
int main(void) {
    int a, b, t; scanf("%d%d", &a, &b);
    if (a < 0) a = -a; if (b < 0) b = -b;
    while (b) { t = b; b = a % b; a = t; }
    printf("%d\n", a); return 0;
}
