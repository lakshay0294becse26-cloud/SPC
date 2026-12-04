/* Reduce the given sequence
Given a string and a character k, write a function to return the string after replacing all consecutive character k with a single k.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains one string str and a character k.
Function void reduceSequence(char *str, char ch) will take a string and a character as parameter and modify it as specified above.

Output Format:

For each test case, print the new string in new lines.

Sample Input

2
aabbcdeaaaaaabd a
xyzxyzxyz x

Sample Output

abbcdeabd
xyzxyzxyz
*/

#include <stdio.h>
int main(void) {
    int n, k, i, count = 0, last = 0, x;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &x);
        if (i == 0 || x != last) count++;
        last = x;
    }
    scanf("%d", &k);
    printf("%d\n", count);
    return 0;
}
