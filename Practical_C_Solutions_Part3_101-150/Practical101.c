/* Return multiple values from array
In C you can pass parameters to a function either by value or by reference. Changes made to variables passed by reference persists after the function. Hence you can pass any number of parameters as reference, which you want to return from function.

Complete the function given below which takes several parameters and store the minimum, maximum & sum of array in passed pointer variables, so that it can be used in main function.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.

Output Format

Print the minimum, maximum and sum of array elements separated by space.

Sample Input

5
1 3 5 7 9

Sample Output

1 9 25
*/

#include <stdio.h>
void arrayStats(int a[], int n, int *mn, int *mx, int *sum) {
    int i;
    *mn = *mx = a[0];
    *sum = 0;
    for (i = 0; i < n; i++) {
        if (a[i] < *mn) *mn = a[i];
        if (a[i] > *mx) *mx = a[i];
        *sum += a[i];
    }
}
int main(void) {
    int n, a[100000], i, mn, mx, sum;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    arrayStats(a, n, &mn, &mx, &sum);
    printf("%d %d %d\n", mn, mx, sum);
    return 0;
}
