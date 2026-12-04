/* Reverse and Original number are equal or not?
Write a program to reverse a 4 digit number and compare it to the original number.

Input Format

Each test case will contain a number n where 1000<=n<=9999.

Output Format

For each input case, compare reverse and original number and print “Equal” if they are equal and “ Not Equal” otherwise.

Sample Input

1234

Sample Output

Not Equal
*/

#include <stdio.h>
int main(void) {
    int n, x, r = 0;
    scanf("%d", &n); x = n;
    while (x > 0) { r = r * 10 + x % 10; x /= 10; }
    if (r == n) printf("Equal\n"); else printf("Not Equal\n");
    return 0;
}
