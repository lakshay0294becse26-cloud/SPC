/* Add one to each digit of a number
Write a program to add one to each digit of a number.

Input

First line of input will contain a number N = number of test cases. Next N lines will contain number n as test case where 1<=n<=99999.

Output

For each input case, add one to each digit of n, and print the new number.

Sample Input

3
1239
9999
19

Sample Output

2350
11110
30
*/

#include <stdio.h>
int main(void) {
    int n, rev = 0, d;
    scanf("%d", &n);
    while (n > 0) { d = n % 10; rev = rev * 10 + (d + 1) % 10; n /= 10; }
    while (rev > 0) { printf("%d", rev % 10); rev /= 10; }
    printf("\n");
    return 0;
}
