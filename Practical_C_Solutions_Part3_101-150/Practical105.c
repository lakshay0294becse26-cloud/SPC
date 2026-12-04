/* Merge two Arrays
Write a function mergeArrays which should merge two sorted arrays to create one single sorted array.

Complete the function**int* mergeArrays(int a[], int b[] , int asize, int bsize)** below which takes pointers to the first element of the two sorted arrays & the size of the arrays andreturn the base address of the final sorted array.

Sample Input

4				// Size of 1st array
1 2 3 6		// Elements of 1st array
3				// Size of 2nd array
4 5 7			// Elements of 2nd array

Sample Output

1
2
3
4
5
6
7
*/

#include <stdio.h>
int main(void) {
    int n, m, a[100000], b[100000], i = 0, j = 0;
    scanf("%d", &n);
    for (int k = 0; k < n; k++) scanf("%d", &a[k]);
    scanf("%d", &m);
    for (int k = 0; k < m; k++) scanf("%d", &b[k]);
    while (i < n && j < m) {
        if (a[i] <= b[j]) printf("%d\n", a[i++]);
        else printf("%d\n", b[j++]);
    }
    while (i < n) printf("%d\n", a[i++]);
    while (j < m) printf("%d\n", b[j++]);
    return 0;
}
