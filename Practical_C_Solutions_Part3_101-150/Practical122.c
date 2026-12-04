/* Spell the number
Given a non-negative integer between 0 and 9,99,999 print the english phrase corresponding to it i.e. 999999 is “nine lakhs ninety nine thousand nine hundred ninety nine”.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains one integer number.
Function void intToWord(int num) will take the number as parameter and print the english phrase for it in small letters separated by space.

Output Format:

For each test case, print the english phrase in new lines.

Sample Input

2  // No. of test cases
31
12345

Sample Output

thirty one
twelve thousand three hundred forty five
*/

#include <stdio.h>
char *ones[] = {"zero","one","two","three","four","five","six","seven","eight","nine","ten","eleven","twelve","thirteen","fourteen","fifteen","sixteen","seventeen","eighteen","nineteen"};
char *tens[] = {"","","twenty","thirty","forty","fifty","sixty","seventy","eighty","ninety"};
void spell(int n) {
    if (n >= 1000000) { spell(n / 1000000); printf(" million"); n %= 1000000; }
    if (n >= 1000) { spell(n / 1000); printf(" thousand"); n %= 1000; }
    if (n >= 100) { spell(n / 100); printf(" hundred"); n %= 100; }
    if (n >= 20) { printf(" %s", tens[n / 10]); n %= 10; }
    if (n > 0 && n < 20) printf(" %s", ones[n]);
}
int main(void) {
    int n; scanf("%d", &n);
    if (n == 0) printf("zero");
    else { if (n < 0) { printf("minus"); n = -n; } spell(n); }
    printf("\n"); return 0;
}
