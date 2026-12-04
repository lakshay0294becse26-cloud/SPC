/* Sort the strings lexicographically
Given a list of strings, sort them in lexicographical order i.e. dictionary order.

Input Format:

The first line of input contains an integer T denoting the no of test cases. Then T test cases follow. Each test case contains the number of strings in it followed by the actual strings.

Function void sortStrings(int n, string str[ ]) will take the number of strings and an array of strings as parameters and print them in sorted order.

Output Format:

For each test case, print the strings as space separated list in lexicographical order (without space after last string) in newlines.

Sample Input

2  // Test Cases
4 code quotient loves coders
5 hi cat ate my homework

Sample Output

code coders loves quotient
ate cat hi homework my
*/

#include <stdio.h>
#include <string.h>
int main(void) {
    int n, i, j; char s[100][100], temp[100];
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%99s", s[i]);
    for (i = 0; i < n; i++) for (j = i + 1; j < n; j++)
        if (strcmp(s[i], s[j]) > 0) { strcpy(temp, s[i]); strcpy(s[i], s[j]); strcpy(s[j], temp); }
    for (i = 0; i < n; i++) printf("%s\n", s[i]);
    return 0;
}
