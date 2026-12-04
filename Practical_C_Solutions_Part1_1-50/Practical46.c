/* Check Number is even or odd using function
Write a function oddEven(int n) to check the number is even or odd.

void oddEven( int n );

oddEven(int n) will receive an integer n (where n >=0) as input and print odd or even depending on the number.

Input Format

First line contains an integer.

Output Format

Print odd or even depending on the number.

Sample Input

4

Sample Output

even
*/

#include <stdio.h>
int isEven(int n) { return n % 2 == 0; }
int main(void) {
    int n; scanf("%d", &n);
    if (isEven(n)) printf("Even\n"); else printf("Odd\n");
    return 0;
}
