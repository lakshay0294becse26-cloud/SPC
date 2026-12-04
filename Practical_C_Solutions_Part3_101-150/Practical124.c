/* Check if strings are rotations or not
Given two strings, find whether both are rotations of each other or not. For example,

Given str1 = abacd and str2 = acdab, we can get str1 by rotating str2 and,

Given str1 = coder and str2 = cored, we can not get str1 by rotating str2.

Input Format

The first line of input contains an integer T denoting the no of test cases. Then T test cases follow. Each test case contains two strings str1 and str2.

Output Format

For each test case, print YES or NO in new lines.

Sample Input

2  // Test Cases
abacd  // testcase 1
acdab
coder  // testcase 2
cored

Sample Output

YES
NO
*/

#include <stdio.h>
#include <string.h>
int main(void) {
    int t, n; char a[1000], b[1000], doubled[2000];
    scanf("%d", &t);
    while (t--) {
        scanf("%999s%999s", a, b); n = (int)strlen(a);
        strcpy(doubled, a); strcat(doubled, a);
        printf("%s\n", (n == (int)strlen(b) && strstr(doubled, b)) ? "YES" : "NO");
    }
    return 0;
}
