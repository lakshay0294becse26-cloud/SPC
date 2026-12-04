/* Given month number print days in month
Write a program to input month number(1-12) and print the number of days in that month.

Note:Ignore leap year logic.

Input Format

Each test case contains an integer denoting month.

Output Format

Print number of days for given month.

Sample Input

3

Sample Output

31
*/

#include <stdio.h>
int main(void) {
    int m, y;
    scanf("%d", &m);
    if (m == 2) printf("28 or 29\n");
    else if (m == 4 || m == 6 || m == 9 || m == 11) printf("30\n");
    else if (m >= 1 && m <= 12) printf("31\n");
    else printf("Invalid month\n");
    return 0;
}
