/* String at end or not
Given two strings, check weather second string occurs at end of first string or not.

Complete the function strAtEnd(str,suffix) which accepts two strings as parameter and return 1 if str2 occurs at end of str1 and 0 otherwise.

Input Format:

The first line of input contains an integer T denoting the no of test cases .
Then T test cases follow. Each test case contains two strings str1, str2.

Output Format:

For each test case, print 0 or 1 in new lines.

Constraints:

1 <= T <= 10
Given two strings can contain any valid ASCII character.

Sample Input

2
CodeQuotient ent
Coding Code

Sample Output

1
0
*/

#include <stdio.h>
#include <string.h>
int main(void) {
    int t, n, m; char s[1000], p[1000];
    scanf("%d", &t);
    while (t--) {
        scanf("%999s%999s", s, p);
        n = (int)strlen(s); m = (int)strlen(p);
        printf("%s\n", (m <= n && strcmp(s + n - m, p) == 0) ? "YES" : "NO");
    }
    return 0;
}
