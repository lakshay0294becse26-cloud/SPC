/* Find Number of digits in a number using function
Write a function to print the number of digits in a given number.

Input Format

First line contains a number n.

Output Format

Print the total number of digits in n.

Sample Input:

756

Sample Output:

3
*/

#include <stdio.h>
int digits(int n) {
    int count = 0;
    if (n == 0) return 1;
    while (n != 0) { count++; n /= 10; }
    return count;
}
int main(void) {
    int n; scanf("%d", &n);
    printf("%d\n", digits(n));
    return 0;
}
