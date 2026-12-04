/* Search an element
Write a program to search whether a element is present in the array or not. If present display the no of times it is present

Note: Assume the size of array to be 7

Input

Input will contain an array A and a number N to be searched in two different lines .
Assume the size of array as 7. All the elements of array will be separated by spaces.

Output

For each test case, if the element is present in the array print the no of times its is present else print "Not present".

Sample Input 1

3 10 20 4 7 4 5
5

Sample Output 1

1

Sample Input 2

31 1 0 14 5 21 9
4

Sample Output 2

Not Present
*/

#include <stdio.h>
int main(void) {
    int n,a[1000],i,x,found=0;
    scanf("%d",&n);for(i=0;i<n;i++)scanf("%d",&a[i]);
    scanf("%d",&x);
    for(i=0;i<n;i++)if(a[i]==x){printf("Found at index %d\n",i);found=1;break;}
    if(!found)printf("Not Found\n");
    return 0;
}
