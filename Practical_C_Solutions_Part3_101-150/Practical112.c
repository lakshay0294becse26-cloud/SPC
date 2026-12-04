/* Implement strstr function
Implement the strstr() function from string library as your own function. The function will take two strings as arguments and return the first occurrence of second string in first string if found and -1 otherwise.

Input Format

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains two strings str1 and sub.
Function int strstrCode(char *str1, char *sub) will take two parameters and find sub in str1. If found it returns the index of starting character in str1 and -1 otherwise.

Output Format

For each test case, print the index of first occurrence of sub in str1 if found and -1 otherwise in new lines.

Constraints

1 <= T <= 10
Given strings consist of uppercase and lowercase English letters.

Sample Input

2
CodeQuotient CQ
CodeQuotient Qu

Sample Output

-1
4
*/

#include <stdio.h>
char *mystrstr(char *s, char *p) {
    int i, j;
    if (!*p) return s;
    for (i = 0; s[i]; i++) {
        for (j = 0; p[j] && s[i+j] == p[j]; j++);
        if (!p[j]) return s + i;
    }
    return NULL;
}
int main(void) {
    int t; char s[2000], p[1000], *r;
    scanf("%d", &t);
    while (t--) {
        scanf("%1999s%999s", s, p);
        r = mystrstr(s, p);
        if (r) printf("%s\n", r); else printf("Not Found\n");
    }
    return 0;
}
