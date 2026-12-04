/* Spirally traversing a matrix
Traversing an array is an elementary operation on an array, in which each element will be processed for some operation. Printing elements is one example operation.

Complete the function printSpiral()given in the editor, which accepts a two dimensional array and prints the array in spiral form rotating clockwise.

Input Format

Each test-case will begin with two number m and n where m = no. of rows and n = no. of columns.
m rows will follow with n integers in each row separated by a space.

Constraints

1<=m<=50 and 1<=n<=50.

Output Format

For each test case, print the elements of 2-d array in spiral form starting from index (0,0) or upper-left corner in clockwise direction.

Sample Input 1

3 3
4 5 6
7 8 9
10 11 12

Sample Output 1

4
5
6
9
12
11
10
7
8

Sample Input 2

3 4
4 3 2 1
5 7 8 11
2 4 6 8

Sample Output 2

4
3
2
1
11
8
6
4
2
5
7
8
*/

#include <stdio.h>
int main(void) {
    int r,c,a[100][100],top=0,bottom,left=0,right,i,j;
    scanf("%d%d",&r,&c);bottom=r-1;right=c-1;
    for(i=0;i<r;i++)for(j=0;j<c;j++)scanf("%d",&a[i][j]);
    while(top<=bottom&&left<=right){
        for(j=left;j<=right;j++)printf("%d ",a[top][j]);top++;
        for(i=top;i<=bottom;i++)printf("%d ",a[i][right]);right--;
        if(top<=bottom){for(j=right;j>=left;j--)printf("%d ",a[bottom][j]);bottom--;}
        if(left<=right){for(i=bottom;i>=top;i--)printf("%d ",a[i][left]);left++;}
    }
    printf("\n");return 0;
}
