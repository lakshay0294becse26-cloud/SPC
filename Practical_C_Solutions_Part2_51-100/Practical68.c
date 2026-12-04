/* Sum of all the elements of an Array
Write a program to find the sum of all the elements of an array.

Input

Assume the size of array as 10.
Each test case will have 10 elements in ten different lines.

Output

For each test case, print the sum of all the elements of the array.

Sample Input

3
10
20
4
7
1
2
3
4
5

Sample Output

59
*/

#include <stdio.h>
int main(void) {
    int n, a[1000], i; long long sum = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) { scanf("%d", &a[i]); sum += a[i]; }
    printf("%lld\n", sum); return 0;
}
