/* Reverse the order of words of a string
Given a string of words, reverse the order of words in the string individually, not the whole string.

Complete the function revWordsOrder(str) that accepts a string as parameter and reverses the order of words of string.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains the string str.

Output Format:

For each test case, print the resultant string in new lines.

Sample Input

2
Code Quotient Loves Code
Hello Coders

Sample Output

Code Loves Quotient Code
Coders Hello
*/

#include <stdio.h>
#include <string.h>
void reverse(char *s, int l, int r) {
    while (l < r) { char c = s[l]; s[l++] = s[r]; s[r--] = c; }
}
int main(void) {
    char s[5000]; int i, start, n;
    scanf(" %4999[^\n]", s); n = (int)strlen(s);
    reverse(s, 0, n - 1);
    start = 0;
    for (i = 0; i <= n; i++) if (s[i] == ' ' || s[i] == '\0') {
        reverse(s, start, i - 1); start = i + 1;
    }
    printf("%s\n", s);
    return 0;
}
