/* Is the Array Sorted
Problem Statement

Write a recursive function int isSorted(int arr[], int n) that returns 1 if the first n elements are in non-decreasing order (equal neighbours are allowed), otherwise 0. No loops are allowed inside isSorted().

Input Format: Line 1: n. Line 2: n space-separated integers.

Output Format: Sorted or Not Sorted

Constraints: 1 ≤ n ≤ 1000; -10⁶ ≤ arr[i] ≤ 10⁶

Sample Input

5
1 3 3 7 9

Sample Output

Sorted
*/

#include <stdio.h>
int isSorted(int a[],int n){if(n<=1)return 1;if(a[n-1]<a[n-2])return 0;return isSorted(a,n-1);}
int main(void){int n,a[1000],i;scanf("%d",&n);for(i=0;i<n;i++)scanf("%d",&a[i]);printf("%s\n",isSorted(a,n)?"Sorted":"Not Sorted");return 0;}
