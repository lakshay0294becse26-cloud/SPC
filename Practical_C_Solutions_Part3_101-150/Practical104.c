/* Maximum Frequency in a sequence
Given a list of integers, find out the number that has the highest frequency. If there are more than one such numbers, output the smaller one.

Input:

First line of input will contain an integer T = number of test cases.
Each test case will contain two lines:
First line will contain an integer N = number of elements in the sequence.
Next line will contain N space separated integers of sequence A.

Output:

For each test case, print on a single line, the smallest number with highest frequency in the sequence.

Constraints

1 <= T <= 100
1 <= N <= 10^5
0 <= A[i] <= 1000

Sample Input

3  // No. of test cases
7
2 4 5 2 3 2 4
6
1 2 1 1 2 1
10
1 1 1 1 1 1 1 1 1 1

Sample Output

2
1
1
*/

#include <stdio.h>
int main(void) {
    int t, n, a[100000], i, j, best, bestCount, count;
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &n);
        for (i = 0; i < n; i++) scanf("%d", &a[i]);
        best = a[0]; bestCount = 0;
        for (i = 0; i < n; i++) {
            count = 0;
            for (j = 0; j < n; j++) if (a[j] == a[i]) count++;
            if (count > bestCount || (count == bestCount && a[i] < best)) {
                bestCount = count; best = a[i];
            }
        }
        printf("%d\n", best);
    }
    return 0;
}
