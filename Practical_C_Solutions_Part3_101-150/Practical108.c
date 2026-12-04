/* Implement atoi and itoa functions
Implement the below functions with recursion from string library as your own functions.

1. itoa() function converts int data type to string data type.
2. atoi() function converts string data type to int data type.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains a string str and a number num.
Function void itoa(int num, char* result) will take the number as parameter and place the string from this number in array result.
Function int atoi(char *str) will take the string as parameter and return the string as an integer value.

Output Format:

For each test case, print the output of itoa() and atoi() in new lines.

Sample Input

1
"100" 135

Sample Output

100 "135"
*/

#include <stdio.h>
void makeString(int n, char *s) {
    int i = 0, j, neg = n < 0;
    unsigned int x = neg ? 0u - (unsigned int)n : (unsigned int)n;
    do { s[i++] = (char)('0' + x % 10); x /= 10; } while (x);
    if (neg) s[i++] = '-';
    s[i] = '\0';
    for (j = 0; j < i / 2; j++) { char c = s[j]; s[j] = s[i-1-j]; s[i-1-j] = c; }
}
int toNumber(char *s) {
    int i = 0, sign = 1, value = 0;
    if (s[i] == '-') { sign = -1; i++; }
    else if (s[i] == '+') i++;
    while (s[i] >= '0' && s[i] <= '9') value = value * 10 + s[i++] - '0';
    return sign * value;
}
int main(void) {
    int t, n; char s[1000], result[1000];
    scanf("%d", &t);
    while (t--) {
        scanf("%999s%d", s, &n);
        makeString(n, result);
        printf("%d \"%s\"\n", toNumber(s), result);
    }
    return 0;
}
