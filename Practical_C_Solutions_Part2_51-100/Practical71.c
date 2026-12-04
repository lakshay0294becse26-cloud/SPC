/* Compare elements of an Array
If an array contains n elements then write a program to check whether a[0] = a[n-1], a[1] = a[n-2] and so on.

Input Format:

Assume the size of array as 10. Each test case will have 10 elements in ten different lines.

Output Format:

For each test case, if the elements are equal in the defined pattern then print “Equal” else print “Not Equal”.

Sample Input

1
0
0
0
0
0
0
0
0
1

Sample Output

Equal
*/

#include <stdio.h>
int main(void) {
    int n, a[1000], i, same=1;
    scanf("%d",&n);
    for(i=0;i<n;i++) scanf("%d",&a[i]);
    for(i=1;i<n;i++) if(a[i]!=a[0]) same=0;
    printf(same ? "Equal\n" : "Not Equal\n");
    return 0;
}
