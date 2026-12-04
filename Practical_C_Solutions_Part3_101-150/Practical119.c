/* String is subsequence or not
Given two strings, find whether second string is subsequence of first string. A subsequence of a string is defined as a string that can be obtained by deleting any number of characters from the original string.

Complete the function strSubsequence(str1, str2) that accepts two strings as parameters and print YES if str2 is a subsequence of str1 and NO otherwise.

Input Format

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow.
Each test case contains a single line of input which contains two strings str1, str2 seperated by a space.

Output Format

For each test case, print YES or NO in new lines.

Constraints

1 <= T <= 10
Given strings consist of uppercase and lowercase English letters.

Sample Input

3
CodeQuotient CQ
CodeQuotient QC
Hello Hi

Sample Output

YES
NO
NO
*/

#include <stdio.h>
int main(void) {
    int t, i, j; char a[1000], b[1000];
    scanf("%d", &t);
    while (t--) {
        scanf("%999s%999s", a, b); i = 0;
        for (j = 0; b[j] && a[i]; j++) if (a[i] == b[j]) i++;
        printf("%s\n", a[i] == '\0' ? "YES" : "NO");
    }
    return 0;
}
