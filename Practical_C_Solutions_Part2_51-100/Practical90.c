/* Write a program to find the maximum of a matrix
Write a program to read a matrix and find the maximum element of it.

Input Format

First line contains 2 integers m, n denoting the rows & columns of matrix. Maximum size of matrix will be 10x10 in this question.
Second line contains m*n integers as matrix elements in row major order.

Output Format

Print the maximum element of the matrix.

Sample Input

3 3
4 15 6
7 8 9
10 11 12

Sample Output

15
*/

#include <stdio.h>
int main(void) {
    int r,c,a[10][10],i,j,m;
    scanf("%d%d",&r,&c);
    for(i=0;i<r;i++)for(j=0;j<c;j++)scanf("%d",&a[i][j]);
    m=a[0][0];for(i=0;i<r;i++)for(j=0;j<c;j++)if(a[i][j]>m)m=a[i][j];
    printf("%d\n",m);return 0;
}
