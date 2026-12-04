/* Check number is armstrong or not using functions
An Armstrong number is a n-digit number that is equal to the sum of the nth power of its digits. For example -

6 has 1 digits so 6^1 = 6

371 has 3 digits so 3^3 + 7^3 + 1^3 = 27 + 343 + 1 = 371

Write a function isArmstrong(int n) to check the number is armstrong or not.

void isArmstrong( int n );

isArmstrong(int n) will receive an integer n (where n >=0) as input and print yes or no depending on the number.

Input Format

First line contains an integer.

Output Format

Print yes or no depending on the number.

Sample Input

4

Sample Output

yes
*/

#include <stdio.h>
int isArmstrong(int n) {
    int x = n, count = 0, sum = 0, d, i, p;
    if (n < 0) return 0;
    do { count++; x /= 10; } while (x);
    x = n;
    do {
        d = x % 10; p = 1;
        for (i = 0; i < count; i++) p *= d;
        sum += p; x /= 10;
    } while (x);
    return sum == n;
}
int main(void) {
    int n; scanf("%d", &n);
    printf(isArmstrong(n) ? "Armstrong\n" : "Not Armstrong\n");
    return 0;
}
