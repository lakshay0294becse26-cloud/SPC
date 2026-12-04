/* Reverse a string
Given a string, the task is to reverse it.

For example, if the string is "Hello" , reversed string is "olleH".

Complete the function reverseString() given in the editor that accepts a string & reverses it.

Input Format:

First line inputs number of Testcases t
Then t strings follow in each line

Output Format:

For each test case output the reversed string

Sample Input 1

1
codequotient

Sample Output 1

tneitouqedoc

Sample Input 2

1
programming

Sample Output 2

gnimmargorp
*/

#include <stdio.h>
#include <string.h>
int main(void) {
    int t, i, j; char s[1000], c;
    scanf("%d", &t);
    while (t--) {
        scanf("%999s", s); i = 0; j = (int)strlen(s) - 1;
        while (i < j) { c = s[i]; s[i] = s[j]; s[j] = c; i++; j--; }
        printf("%s\n", s);
    }
    return 0;
}
