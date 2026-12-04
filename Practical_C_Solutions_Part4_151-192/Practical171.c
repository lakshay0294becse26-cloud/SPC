/* Reverse an Array In Place
Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.

Input Format

- First line: an integer N.
- Second line: N space-separated integers.

Output Format

- A single line with the N elements of the reversed array, separated by single spaces.

Constraints

- 1 ≤ N ≤ 100
- -10^4 ≤ element ≤ 10^4

Sample Input

5
1 2 3 4 5

Sample Output

5 4 3 2 1
*/

#include <stdio.h>
int main(void){int n,a[100],i,t;scanf("%d",&n);for(i=0;i<n;i++)scanf("%d",&a[i]);for(i=0;i<n/2;i++){t=a[i];a[i]=a[n-1-i];a[n-1-i]=t;}for(i=0;i<n;i++)printf("%d%s",a[i],i==n-1?"\n":" ");return 0;}
