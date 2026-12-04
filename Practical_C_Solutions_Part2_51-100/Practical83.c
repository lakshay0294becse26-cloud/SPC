/* Find minimum of array
Write a program to find the minimum element in an array.

Input Format

First line contains the N denoting total elements.
Second line contains N integers.

Output Format

Print the minimum element in the array.

Sample Input

5
3 10 20 4 7

Sample Output

3
*/

#include <stdio.h>
int main(void) {
    int n,a[1000],i,m;
    scanf("%d",&n);for(i=0;i<n;i++)scanf("%d",&a[i]);
    m=a[0];for(i=1;i<n;i++)if(a[i]<m)m=a[i];
    printf("%d\n",m);return 0;
}
