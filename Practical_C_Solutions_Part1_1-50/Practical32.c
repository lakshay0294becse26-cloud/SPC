/* Swap two variables
Write a program to swap the value of two variables.

Input

Each test case will have 2 elements in two different lines between 0 - 9999.

Output

For each input case, swap the input values of the variables.

Sample Input

10
20

Sample Output

20
10
*/

#include <stdio.h>
int main(void) {
    int a, b, t;
    scanf("%d%d", &a, &b);
    t = a; a = b; b = t;
    printf("%d %d\n", a, b);
    return 0;
}
