/* Put even and odd elements in 2 separate arrays
Write a function void separate(int a[], int T) which takes two parameters i.e. an array, an integer T.

The function must create two different arrays for even and odd elements separately and then print these array as below.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.

Output Format

Print the even and odd arrays separately.

Sample Input

4
1 3 5 8

Sample Output

Even:8
Odd:1 3 5

Explanation

Elements 1,3 and 5 are odd and 8 is even.
*/

#include <stdio.h>
int main(void) {
    int n,a[1000],e[1000],o[1000],i,ne=0,no=0;
    scanf("%d",&n); for(i=0;i<n;i++){scanf("%d",&a[i]);if(a[i]%2==0)e[ne++]=a[i];else o[no++]=a[i];}
    printf("Even: ");for(i=0;i<ne;i++)printf("%d ",e[i]);
    printf("\nOdd: ");for(i=0;i<no;i++)printf("%d ",o[i]);
    printf("\n");return 0;
}
