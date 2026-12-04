/* Move the elements
Write a function moveElements which receives an array of n elements (both positive and negative) as input and shift all the negative elements to the right side of the array while maintaining the original order of the positive and negative elements.

Note:consider 0 as a positive element.

Suppose the array contains the following values:

-6 7 13 10 -8 15 5 -9 2 -1

After a call to moveElements(arr, n);the array should store the following values:

7 13 10 15 5 2 -6 -8 -9 -1

Sample Input

10
-6 7 13 10 -8 15 5 -9 2 -1

Sample Output

7
13
10
15
5
2
-6
﻿-8
-9
﻿-1

Constraints : Don't use second array.
*/

#include <stdio.h>
int main(void) {
    int n,a[1000],i,k;
    scanf("%d",&n); for(i=0;i<n;i++) scanf("%d",&a[i]);
    scanf("%d",&k);
    if(n>0) {k%=n; for(i=0;i<k;i++){int first=a[0],j;for(j=0;j<n-1;j++)a[j]=a[j+1];a[n-1]=first;}}
    for(i=0;i<n;i++) printf("%d ",a[i]);
    printf("\n"); return 0;
}
