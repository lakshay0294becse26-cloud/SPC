/* Permutations of a given string
Given a string as input, print all its permutations in lexicographical order.

Complete the function printPermute(),which will take the string as parameter and print all its permutations in lexicographical order.

Input Format

The first line of input contains an integer T denoting the no of test cases.
Then T test cases follow. Each test case contains a string of maximum 5 characters comprising all small case letters.

Output Format

For each test case, print the permutations separated by space.

Sample Input

2
acb
sad

Sample Output

abc acb bac bca cab cba
ads asd das dsa sad sda
*/

#include <stdio.h>
#include <string.h>
void swap(char *a, char *b) { char c = *a; *a = *b; *b = c; }
int next(char *s) {
    int i = (int)strlen(s) - 2, j, k;
    while (i >= 0 && s[i] >= s[i+1]) i--;
    if (i < 0) return 0;
    j = (int)strlen(s) - 1;
    while (s[j] <= s[i]) j--;
    swap(&s[i], &s[j]);
    for (k = (int)strlen(s) - 1, i++; i < k; i++, k--) swap(&s[i], &s[k]);
    return 1;
}
int main(void) {
    char s[1000]; int i, j; scanf("%999s", s);
    for (i = 0; s[i]; i++) for (j = i+1; s[j]; j++) if (s[i] > s[j]) swap(&s[i], &s[j]);
    do { printf("%s\n", s); } while (next(s));
    return 0;
}
